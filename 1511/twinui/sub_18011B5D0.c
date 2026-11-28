/*
 * XREFs of sub_18011B5D0 @ 0x18011B5D0
 * Callers:
 *     sub_18016FB40 @ 0x18016FB40 (sub_18016FB40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011B5D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _QWORD *v5; // r8
  _DWORD *v6; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( *v6 == 1920966295 && v6[1] == 1232828142 && v6[2] == 934691497 && v6[3] == 1548232723 )
  {
    *v5 = a1;
  }
  else
  {
    v4 = sub_180096AA0(a1 + 8, v6, v5);
    if ( (v4 & 0x80000000) != 0 )
      return v4;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  return v4;
}
