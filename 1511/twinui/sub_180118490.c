/*
 * XREFs of sub_180118490 @ 0x180118490
 * Callers:
 *     sub_180170010 @ 0x180170010 (sub_180170010.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180118490(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == 607941135 && v5[1] == 1262049937 && v5[2] == 1858190216 && v5[3] == 332644718 )
  {
    *v4 = a1;
    v6 = 0;
  }
  else
  {
    v6 = sub_180096AA0(a1 + 8, v5, v4);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
