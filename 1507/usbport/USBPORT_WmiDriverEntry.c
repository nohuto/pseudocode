/*
 * XREFs of USBPORT_WmiDriverEntry @ 0x1C001EE08
 * Callers:
 *     USBPORT_RegisterUSBPortDriver @ 0x1C001EB80 (USBPORT_RegisterUSBPortDriver.c)
 * Callees:
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_WmiDriverEntry(__int64 a1, const void **a2, __int64 a3)
{
  void **v3; // rbx
  unsigned __int16 v4; // cx
  unsigned int v6; // eax
  POOL_TYPE v7; // ecx
  unsigned int v8; // ebp
  PVOID PoolWithTag; // rax
  PVOID v10; // rsi

  v3 = (void **)(a3 + 48);
  v4 = *(_WORD *)a2 + 2;
  *(_WORD *)(a3 + 42) = v4;
  *(_WORD *)(a3 + 40) = *(_WORD *)a2;
  v6 = v4;
  v7 = ExDefaultNonPagedPoolType;
  if ( a3 != -48 )
  {
    *v3 = 0LL;
    if ( v6 )
    {
      v8 = v6;
      PoolWithTag = ExAllocatePoolWithTag(v7, v6, 0x70627375u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v8);
        *v3 = v10;
      }
    }
  }
  if ( !*v3 )
    return 3221225626LL;
  memmove(*v3, a2[1], *(unsigned __int16 *)a2);
  return 0LL;
}
