/*
 * XREFs of sub_1801DD2A0 @ 0x1801DD2A0
 * Callers:
 *     sub_180160E90 @ 0x180160E90 (sub_180160E90.c)
 *     sub_180160EA0 @ 0x180160EA0 (sub_180160EA0.c)
 *     sub_180160EB0 @ 0x180160EB0 (sub_180160EB0.c)
 *     sub_180160EC0 @ 0x180160EC0 (sub_180160EC0.c)
 *     sub_180160ED0 @ 0x180160ED0 (sub_180160ED0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BE00 @ 0x18009BE00 (sub_18009BE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD360 @ 0x1801DD360 (sub_1801DD360.c)
 */

__int64 __fastcall sub_1801DD2A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // r9
  int v10; // esi
  __int64 (__fastcall *v11)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v11 == sub_18009BE00 )
      sub_18009BE00(a1);
    else
      v11(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v8 = a1;
      v10 = 0;
LABEL_6:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL))(*v8);
      return (unsigned int)v10;
    }
    v10 = sub_1801DD360(a1 + 8, v9);
    if ( v10 >= 0 )
      goto LABEL_6;
  }
  return (unsigned int)v10;
}
