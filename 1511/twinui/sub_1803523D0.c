/*
 * XREFs of sub_1803523D0 @ 0x1803523D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803523D0(__int64 a1, unsigned int a2, VARIANTARG *a3)
{
  __int64 result; // rax
  __int64 v4; // r14

  if ( !a3 )
    return 2147500035LL;
  v4 = *(_QWORD *)(a1 + 296);
  result = 2147500037LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)v4 + 40LL))(
             *(_QWORD *)(a1 + 296),
             a2,
             a3);
  if ( a2 == 30011 )
    return sub_18003BEA0(*(const OLECHAR **)(a1 + 304), a3);
  if ( a2 == 30022 )
  {
    a3->vt = 11;
    a3->iVal = -1;
    return 0LL;
  }
  return result;
}
