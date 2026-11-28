/*
 * XREFs of sub_1801DE3D0 @ 0x1801DE3D0
 * Callers:
 *     sub_1801704B0 @ 0x1801704B0 (sub_1801704B0.c)
 *     sub_1801704C0 @ 0x1801704C0 (sub_1801704C0.c)
 *     sub_1801704D0 @ 0x1801704D0 (sub_1801704D0.c)
 *     sub_1801704E0 @ 0x1801704E0 (sub_1801704E0.c)
 *     sub_1801704F0 @ 0x1801704F0 (sub_1801704F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE544 @ 0x1801DE544 (sub_1801DE544.c)
 */

__int64 __fastcall sub_1801DE3D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_1801DE544(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
