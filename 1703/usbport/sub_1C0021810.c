/*
 * XREFs of sub_1C0021810 @ 0x1C0021810
 * Callers:
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0021580 (USBPORT_RegisterUSBPortDriver.c)
 * Callees:
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0021810(__int64 a1, const void **a2, __int64 a3)
{
  void **v3; // rbx
  unsigned __int16 v4; // cx
  unsigned int v6; // ebp
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi

  v3 = (void **)(a3 + 48);
  v4 = *(_WORD *)a2 + 2;
  *(_WORD *)(a3 + 42) = v4;
  *(_WORD *)(a3 + 40) = *(_WORD *)a2;
  if ( a3 != -48 )
  {
    *v3 = 0LL;
    if ( v4 )
    {
      v6 = v4;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x70627375u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C0023700(PoolWithTag, 0LL, v6);
        *v3 = v8;
      }
    }
  }
  if ( !*v3 )
    return 3221225626LL;
  memmove(*v3, a2[1], *(unsigned __int16 *)a2);
  return 0LL;
}
