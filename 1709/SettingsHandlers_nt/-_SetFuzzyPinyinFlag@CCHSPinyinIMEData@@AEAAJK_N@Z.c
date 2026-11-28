/*
 * XREFs of ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x18013623C
 * Callers:
 *     ?SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A50 (-SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A60 (-SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A70 (-SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A80 (-SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A90 (-SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111AA0 (-SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111AB0 (-SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111AC0 (-SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111AD0 (-SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111AE0 (-SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall CCHSPinyinIMEData::_SetFuzzyPinyinFlag(CCHSPinyinIMEData *this, int a2, char a3)
{
  int v3; // eax
  int v4; // r9d
  int v6; // ebx

  v3 = *((_DWORD *)this + 22);
  v4 = 0;
  if ( a3 )
    v6 = a2 | v3;
  else
    v6 = v3 & ~a2;
  if ( v6 != v3 )
  {
    v4 = _SetDWORDValueInSubKey(
           L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
           (const WCHAR *)L"Fuzzy Pair Setting",
           v6);
    if ( v4 >= 0 )
      *((_DWORD *)this + 22) = v6;
  }
  return (unsigned int)v4;
}
