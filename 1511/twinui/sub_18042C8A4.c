/*
 * XREFs of sub_18042C8A4 @ 0x18042C8A4
 * Callers:
 *     sub_18042D1D8 @ 0x18042D1D8 (sub_18042D1D8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431134 @ 0x180431134 (sub_180431134.c)
 */

__int64 __fastcall sub_18042C8A4(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  int v5; // esi
  _QWORD *v6; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&stru_1805EED80, &iid) || sub_180095C50(v3, v3) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    v5 = sub_180431134(v2);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v5;
}
