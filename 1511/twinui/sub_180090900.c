/*
 * XREFs of sub_180090900 @ 0x180090900
 * Callers:
 *     sub_1800420D0 @ 0x1800420D0 (sub_1800420D0.c)
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     sub_1800FCF54 @ 0x1800FCF54 (sub_1800FCF54.c)
 *     sub_180167570 @ 0x180167570 (sub_180167570.c)
 *     sub_180167580 @ 0x180167580 (sub_180167580.c)
 *     sub_180167590 @ 0x180167590 (sub_180167590.c)
 *     sub_1801675A0 @ 0x1801675A0 (sub_1801675A0.c)
 *     sub_1801675B0 @ 0x1801675B0 (sub_1801675B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800FA830 @ 0x1800FA830 (sub_1800FA830.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090900(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  __int64 v9; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v3;
  }
  if ( *v7 == 1138479776 && v7[1] == 1200774844 && v7[2] == 490878874 && v7[3] == 1636326469
    || *v7 == 196430241 && v7[1] == 1206774502 && v7[2] == 617258674 && v7[3] == -1918016274
    || (a1 += 200LL, (unsigned int)sub_180095C50(v5, &unk_1805F7380)) )
  {
    *v6 = a1;
  }
  else
  {
    v3 = sub_1800FA830(a1 + 8, v9);
    if ( (v3 & 0x80000000) != 0 )
      return v3;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  return v3;
}
