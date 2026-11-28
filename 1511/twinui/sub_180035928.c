/*
 * XREFs of sub_180035928 @ 0x180035928
 * Callers:
 *     sub_180035810 @ 0x180035810 (sub_180035810.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180035928(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469
    || *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    v3 = sub_180095C50(a2, &unk_1805FBF78);
    v6 = 0;
    if ( v3 )
      *v4 = v5 + 200;
    else
      return (unsigned int)-2147467262;
  }
  return v6;
}
