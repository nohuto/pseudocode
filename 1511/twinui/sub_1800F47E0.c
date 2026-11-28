/*
 * XREFs of sub_1800F47E0 @ 0x1800F47E0
 * Callers:
 *     sub_180027278 @ 0x180027278 (sub_180027278.c)
 *     sub_180027FC4 @ 0x180027FC4 (sub_180027FC4.c)
 *     sub_1801608A0 @ 0x1801608A0 (sub_1801608A0.c)
 *     sub_1801608B0 @ 0x1801608B0 (sub_1801608B0.c)
 *     sub_1801608C0 @ 0x1801608C0 (sub_1801608C0.c)
 *     sub_1801608D0 @ 0x1801608D0 (sub_1801608D0.c)
 *     sub_1801608E0 @ 0x1801608E0 (sub_1801608E0.c)
 *     sub_1801608F0 @ 0x1801608F0 (sub_1801608F0.c)
 *     sub_180160900 @ 0x180160900 (sub_180160900.c)
 * Callees:
 *     sub_18002627C @ 0x18002627C (sub_18002627C.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F47E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v5; // rdx
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v6 = sub_180117F00(a1, a2);
    if ( v6 >= 0 || (v6 = sub_18002627C(a1 + 16, v5), v6 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  else
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
}
