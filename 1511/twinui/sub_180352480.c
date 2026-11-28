/*
 * XREFs of sub_180352480 @ 0x180352480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180351BE0 @ 0x180351BE0 (sub_180351BE0.c)
 */

__int64 __fastcall sub_180352480(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  int v5; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v4 = (_QWORD *)(a1 + 288);
  *a2 = 0LL;
  if ( *v4 )
  {
    v6 = 0LL;
    v5 = sub_180351BE0(v4, &v6);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 32LL))(v6, a2);
    sub_1800CE624(&v6);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v5;
}
