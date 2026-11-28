/*
 * XREFs of sub_180090AA0 @ 0x180090AA0
 * Callers:
 *     sub_18005E724 @ 0x18005E724 (sub_18005E724.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     sub_180167960 @ 0x180167960 (sub_180167960.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090AA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _QWORD *v5; // r8
  int *v6; // r9
  int v7; // edx

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
  }
  else
  {
    v7 = *v6;
    if ( (*(_QWORD *)v6 != 0x47925EBC43DBD2A0LL || v6[2] != 490878874 || v6[3] != 1636326469)
      && (v7 != 196430241 || v6[1] != 1206774502 || v6[2] != 617258674 || v6[3] != -1918016274) )
    {
      a1 += 200LL;
      if ( (v7 != -918138827 || v6[1] != 1261723576 || v6[2] != -17002623 || v6[3] != 1555683195)
        && (v7 != 786791188 || v6[1] != 1142679774 || v6[2] != -1147895622 || v6[3] != 587525874) )
      {
        return (unsigned int)-2147467262;
      }
    }
    *v5 = a1;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v4;
}
