/*
 * XREFs of sub_180422B34 @ 0x180422B34
 * Callers:
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180423C6C @ 0x180423C6C (sub_180423C6C.c)
 */

__int64 __fastcall sub_180422B34(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rcx
  int v6; // esi
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&xmmword_18061F350, &iid) || sub_180095C50(v3, &stru_1805EED80) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    v6 = sub_180423C6C(v2, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
