/*
 * XREFs of sub_18020F230 @ 0x18020F230
 * Callers:
 *     sub_18015CBF0 @ 0x18015CBF0 (sub_18015CBF0.c)
 *     sub_18015CC00 @ 0x18015CC00 (sub_18015CC00.c)
 *     sub_18015CDD0 @ 0x18015CDD0 (sub_18015CDD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BC6C @ 0x18020BC6C (sub_18020BC6C.c)
 */

__int64 __fastcall sub_18020F230(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v7 = sub_18020BC6C(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
