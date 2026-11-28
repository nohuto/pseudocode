/*
 * XREFs of sub_180352750 @ 0x180352750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180351BE0 @ 0x180351BE0 (sub_180351BE0.c)
 */

__int64 __fastcall sub_180352750(__int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 288);
  v2 = -2147467259;
  if ( *v1 )
  {
    v4 = 0LL;
    v2 = sub_180351BE0(v1, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    sub_1800CE624(&v4);
  }
  return (unsigned int)v2;
}
