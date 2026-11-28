/*
 * XREFs of sub_18013CDC4 @ 0x18013CDC4
 * Callers:
 *     sub_18013CD1C @ 0x18013CD1C (sub_18013CD1C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BE00 @ 0x18009BE00 (sub_18009BE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD360 @ 0x1801DD360 (sub_1801DD360.c)
 */

__int64 __fastcall sub_18013CDC4(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rcx
  __int64 *v4; // r8
  __int64 (__fastcall *v5)(__int64); // rdi
  int v6; // esi
  __int64 v8; // r9
  _QWORD *v9; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&iid, &iid) || sub_180095C50(v3, &stru_1805EED80) )
  {
    *v4 = v2;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( v5 == sub_18009BE00 )
      sub_18009BE00(v2);
    else
      v5(v2);
    return 0;
  }
  else
  {
    v6 = sub_1801DD360(v2 + 8, v8);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  }
  return (unsigned int)v6;
}
