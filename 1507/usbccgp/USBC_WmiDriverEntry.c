/*
 * XREFs of USBC_WmiDriverEntry @ 0x1C001F6EC
 * Callers:
 *     DriverEntry @ 0x1C0027018 (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 */

__int64 __fastcall USBC_WmiDriverEntry(__int64 a1, const void **a2)
{
  PVOID PoolWithTag; // rax
  __int64 result; // rax

  word_1C0016102 = *(_WORD *)a2 + 2;
  wmiRegistryPath = *(_WORD *)a2;
  PoolWithTag = ExAllocatePoolWithTag(
                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                  (unsigned __int16)word_1C0016102,
                  0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, (unsigned __int16)word_1C0016102);
  if ( !P )
    return 3221225626LL;
  memmove(P, a2[1], *(unsigned __int16 *)a2);
  result = 0LL;
  LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) = 1;
  return result;
}
