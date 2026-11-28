/*
 * XREFs of sub_1801DDCA0 @ 0x1801DDCA0
 * Callers:
 *     sub_180161340 @ 0x180161340 (sub_180161340.c)
 *     sub_180161350 @ 0x180161350 (sub_180161350.c)
 *     sub_180161360 @ 0x180161360 (sub_180161360.c)
 *     sub_180161370 @ 0x180161370 (sub_180161370.c)
 *     sub_180161380 @ 0x180161380 (sub_180161380.c)
 *     sub_180161390 @ 0x180161390 (sub_180161390.c)
 *     sub_1801613A0 @ 0x1801613A0 (sub_1801613A0.c)
 *     sub_1801613B0 @ 0x1801613B0 (sub_1801613B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AD270 @ 0x1800AD270 (sub_1800AD270.c)
 *     sub_1800AD384 @ 0x1800AD384 (sub_1800AD384.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DDCA0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi
  __int64 (__fastcall *v9)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, &stru_1805EED80) )
  {
    *v6 = a1;
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v9 == sub_1800AD270 )
      sub_1800AD270(a1);
    else
      v9(a1);
    return 0;
  }
  else
  {
    v8 = sub_1800AD384(a1, v7, v6);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v8;
}
