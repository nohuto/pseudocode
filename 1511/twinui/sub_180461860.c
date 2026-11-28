/*
 * XREFs of sub_180461860 @ 0x180461860
 * Callers:
 *     sub_180487030 @ 0x180487030 (sub_180487030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 *     sub_180487CD4 @ 0x180487CD4 (sub_180487CD4.c)
 */

__int64 __fastcall sub_180461860(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 320;
  result = sub_180487B54(a1 + 320, *(_QWORD *)(a1 + 648));
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 736);
    if ( v4 )
    {
      result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v5);
      if ( (int)result >= 0 )
        return sub_180487CD4(v1, v5);
    }
  }
  return result;
}
