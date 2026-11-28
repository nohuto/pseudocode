/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x18024FD1C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180254248 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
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
  tagRECT *v11; // r8
  int v12; // eax
  int top; // eax
  int v14; // eax
  LANGID ThreadUILanguage; // ax
  int v16; // eax
  int left; // eax
  int v18; // edx
  int v19; // r9d
  int right; // ecx
  bool v21; // cc
  int v22; // eax
  int v23; // eax
  int bottom; // eax

  if ( stuckPlace )
  {
    v8 = stuckPlace - 1;
    if ( !v8 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      v16 = IsBiDiLocale(ThreadUILanguage);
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
      v9 = GetThreadUILanguage();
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
  v21 = right <= v11->right;
  result->bottom = v19 + cyWindow;
  if ( !v21 )
    right = v11->right;
  v22 = v11->left;
  result->right = right;
  if ( v18 < v22 )
    result->left = v22;
  v23 = v11->top;
  if ( v19 < v23 )
    result->top = v23;
  bottom = result->bottom;
  if ( bottom > v11->bottom )
    bottom = v11->bottom;
  result->bottom = bottom;
  return result;
}
