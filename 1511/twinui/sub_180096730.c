/*
 * XREFs of sub_180096730 @ 0x180096730
 * Callers:
 *     sub_18002D2E4 @ 0x18002D2E4 (sub_18002D2E4.c)
 *     sub_18002D3A4 @ 0x18002D3A4 (sub_18002D3A4.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180166E00 @ 0x180166E00 (sub_180166E00.c)
 *     sub_180166E10 @ 0x180166E10 (sub_180166E10.c)
 *     sub_180166E20 @ 0x180166E20 (sub_180166E20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096730(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v4; // esi
  _QWORD *v5; // r8
  _DWORD *v6; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    if ( *v6 == 1138479776 && v6[1] == 1200774844 && v6[2] == 490878874 && v6[3] == 1636326469
      || *v6 == 196430241 && v6[1] == 1206774502 && v6[2] == 617258674 && v6[3] == -1918016274 )
    {
      *v5 = a1;
    }
    else
    {
      v4 = sub_18011F550(a1 + 200, v6, v5);
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  }
  return (unsigned int)v4;
}
