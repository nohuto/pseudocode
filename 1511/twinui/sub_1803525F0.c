/*
 * XREFs of sub_1803525F0 @ 0x1803525F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180351BE0 @ 0x180351BE0 (sub_180351BE0.c)
 */

__int64 __fastcall sub_1803525F0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _QWORD *v6; // rcx
  int v7; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 2147500035LL;
  v6 = (_QWORD *)(a1 + 288);
  *a3 = 0LL;
  v7 = -2147467259;
  if ( *v6 )
  {
    v8 = 0LL;
    v7 = sub_180351BE0(v6, &v8);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    sub_1800CE624(&v8);
  }
  return (unsigned int)v7;
}
