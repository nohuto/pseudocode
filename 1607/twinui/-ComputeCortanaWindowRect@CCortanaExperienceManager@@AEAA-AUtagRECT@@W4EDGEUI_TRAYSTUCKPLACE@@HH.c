/*
 * XREFs of ?ComputeCortanaWindowRect@CCortanaExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z @ 0x1800F6B38
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

_DWORD *__fastcall CCortanaExperienceManager::ComputeCortanaWindowRect(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        int LCData,
        _DWORD *a6,
        char a7)
{
  int v7; // esi
  int v10; // r8d
  LANGID ThreadUILanguage_0; // ax
  _DWORD *v12; // rax
  int v13; // ecx
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  _DWORD *result; // rax
  _DWORD *v18; // rcx
  int v19; // eax
  LANGID v20; // ax
  int v21; // ecx

  v7 = LCData;
  if ( !a3 )
  {
    v18 = a6;
    v19 = a6[2];
    goto LABEL_20;
  }
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, (LPWSTR)&LCData, 2) > 0 && LCData == 1 )
      {
        v12 = a6;
        v13 = a6[2] - a4;
      }
      else
      {
        v12 = a6;
        v13 = *a6;
      }
      v14 = a7 == 0;
      *a2 = v13;
      if ( v14 )
        v15 = v12[1];
      else
        v15 = v12[3];
      v16 = v15 - v7;
      goto LABEL_10;
    }
    v18 = a6;
    v19 = *a6 - a4;
LABEL_20:
    *a2 = v19;
    a2[1] = v18[1];
    goto LABEL_11;
  }
  v20 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(v20) )
    v21 = a6[2] - a4;
  else
    v21 = *a6;
  v16 = a6[3];
  *a2 = v21;
LABEL_10:
  a2[1] = v16;
LABEL_11:
  result = a2;
  a2[2] = a4 + *a2;
  a2[3] = v7 + a2[1];
  return result;
}
