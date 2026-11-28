/*
 * XREFs of sub_180424970 @ 0x180424970
 * Callers:
 *     sub_180168E10 @ 0x180168E10 (sub_180168E10.c)
 *     sub_180168E20 @ 0x180168E20 (sub_180168E20.c)
 *     sub_180168E30 @ 0x180168E30 (sub_180168E30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180423C6C @ 0x180423C6C (sub_180423C6C.c)
 */

__int64 __fastcall sub_180424970(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // r9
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
    v7 = sub_180423C6C(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
