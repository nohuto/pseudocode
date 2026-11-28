/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x180374C3C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377CD8 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

_DWORD *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        int *a6)
{
  int v8; // r8d
  LANGID v9; // ax
  int v10; // eax
  int *v11; // r9
  int v12; // eax
  int v13; // eax
  int v14; // eax
  LANGID ThreadUILanguage_0; // ax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // r8d
  bool v22; // cc
  int v23; // eax
  int v24; // eax
  _DWORD *result; // rax

  if ( a3 )
  {
    v8 = a3 - 1;
    if ( !v8 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v16 = IsBiDiLocale(ThreadUILanguage_0);
      v11 = a6;
      if ( v16 )
        v17 = *a6;
      else
        v17 = a6[2] - a4;
      *a2 = v17;
      v13 = a6[1];
      goto LABEL_13;
    }
    if ( v8 != 1 )
    {
      v9 = GetThreadUILanguage_0();
      v10 = IsBiDiLocale(v9);
      v11 = a6;
      if ( v10 )
        v12 = *a6;
      else
        v12 = a6[2] - a4;
      *a2 = v12;
      v13 = a6[3] - a5;
LABEL_13:
      a2[1] = v13;
      goto LABEL_16;
    }
    v11 = a6;
    v14 = a6[2] - a4;
  }
  else
  {
    v11 = a6;
    v14 = *a6;
  }
  *a2 = v14;
  a2[1] = v11[3] - a5;
LABEL_16:
  v18 = *a2;
  v19 = a2[1];
  v20 = *a2 + a4;
  v21 = v19 + a5;
  if ( v20 > v11[2] )
    v20 = v11[2];
  v22 = v18 < *v11;
  a2[2] = v20;
  v23 = v18;
  if ( v22 )
    v23 = *v11;
  v22 = v19 < v11[1];
  *a2 = v23;
  v24 = v19;
  if ( v22 )
    v24 = v11[1];
  v22 = v21 <= v11[3];
  a2[1] = v24;
  result = a2;
  if ( !v22 )
    v21 = v11[3];
  a2[3] = v21;
  return result;
}
