/*
 * XREFs of sub_18056DDD8 @ 0x18056DDD8
 * Callers:
 *     sub_18056DDB0 @ 0x18056DDB0 (sub_18056DDB0.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18056DDD8(int *a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int i; // edi
  __int64 v7; // rbx

  if ( a1 )
  {
    if ( a2 )
    {
      for ( i = 0; i < *a1; ++i )
      {
        v7 = sub_180144320((__int64)a1, i);
        if ( !a2(v7, a3) )
          break;
      }
    }
  }
}
