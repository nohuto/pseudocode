/*
 * XREFs of sub_1800A4CF0 @ 0x1800A4CF0
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 * Callees:
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 */

volatile signed __int32 **__fastcall sub_1800A4CF0(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v7; // rdi

  v4 = *a1;
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
    {
      v7 = *a1;
      if ( *a1 )
      {
        sub_1801E105C(v7 + 2);
        operator delete((void *)v7);
      }
    }
    *a1 = 0LL;
  }
  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
    _InterlockedIncrement(v5);
  return a1;
}
