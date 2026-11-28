/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x180270E4C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027556C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 */

tagRECT *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *this,
        tagRECT *result,
        EDGEUI_TRAYSTUCKPLACE stuckPlace,
        int cxWindow,
        int cyWindow,
        tagRECT *rcWork)
{
  int v8; // r8d
  LANGID v9; // ax
  int v10; // eax
  tagRECT *v11; // r9
  int v12; // eax
  int top; // eax
  int v14; // eax
  LANGID ThreadUILanguage_0; // ax
  int v16; // eax
  int left; // eax
  int v18; // ecx
  int v19; // edx
  int right; // eax
  int bottom; // r8d
  bool v22; // cc
  int v23; // eax
  int v24; // eax
  tagRECT *v25; // rax

  if ( stuckPlace )
  {
    v8 = stuckPlace - 1;
    if ( !v8 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v16 = IsBiDiLocale(ThreadUILanguage_0);
      v11 = rcWork;
      if ( v16 )
        left = rcWork->left;
      else
        left = rcWork->right - cxWindow;
      result->left = left;
      top = rcWork->top;
      goto LABEL_13;
    }
    if ( v8 != 1 )
    {
      v9 = GetThreadUILanguage_0();
      v10 = IsBiDiLocale(v9);
      v11 = rcWork;
      if ( v10 )
        v12 = rcWork->left;
      else
        v12 = rcWork->right - cxWindow;
      result->left = v12;
      top = rcWork->bottom - cyWindow;
LABEL_13:
      result->top = top;
      goto LABEL_16;
    }
    v11 = rcWork;
    v14 = rcWork->right - cxWindow;
  }
  else
  {
    v11 = rcWork;
    v14 = rcWork->left;
  }
  result->left = v14;
  result->top = v11->bottom - cyWindow;
LABEL_16:
  v18 = result->left;
  v19 = result->top;
  right = result->left + cxWindow;
  bottom = v19 + cyWindow;
  if ( right > v11->right )
    right = v11->right;
  v22 = v18 < v11->left;
  result->right = right;
  v23 = v18;
  if ( v22 )
    v23 = v11->left;
  v22 = v19 < v11->top;
  result->left = v23;
  v24 = v19;
  if ( v22 )
    v24 = v11->top;
  v22 = bottom <= v11->bottom;
  result->top = v24;
  v25 = result;
  if ( !v22 )
    bottom = v11->bottom;
  result->bottom = bottom;
  return v25;
}
