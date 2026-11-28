/*
 * XREFs of sub_180145044 @ 0x180145044
 * Callers:
 *     sub_1800D0BBC @ 0x1800D0BBC (sub_1800D0BBC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD48C @ 0x1801DD48C (sub_1801DD48C.c)
 */

__int64 __fastcall sub_180145044(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // r8
  int v4; // esi
  _QWORD *v6; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&iid, &iid) )
  {
    *v3 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    v4 = sub_1801DD48C(v2);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v4;
}
