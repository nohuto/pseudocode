/*
 * XREFs of sub_180141410 @ 0x180141410
 * Callers:
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 *     sub_18010CCB0 @ 0x18010CCB0 (sub_18010CCB0.c)
 *     sub_1801E3404 @ 0x1801E3404 (sub_1801E3404.c)
 * Callees:
 *     sub_18010CCFC @ 0x18010CCFC (sub_18010CCFC.c)
 */

void __fastcall sub_180141410(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_18010CCFC((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
