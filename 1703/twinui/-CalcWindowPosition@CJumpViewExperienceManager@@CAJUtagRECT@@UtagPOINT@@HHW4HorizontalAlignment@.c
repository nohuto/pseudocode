/*
 * XREFs of ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z @ 0x1802664E4
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::CalcWindowPosition(
        tagRECT *monitorRect,
        tagPOINT desiredPoint,
        int desiredWidth,
        int desiredHeight,
        Windows::UI::Xaml::HorizontalAlignment horizontalAlign,
        Windows::UI::Xaml::VerticalAlignment verticalAlign,
        tagRECT *actualRect)
{
  Windows::UI::Xaml::VerticalAlignment v9; // ecx
  int y; // r10d
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  tagRECT *v15; // r9
  int v16; // edx
  int v17; // eax
  int bottom; // ecx
  int v19; // eax
  int top; // ecx
  int v21; // eax
  int v22; // ecx
  Windows::UI::Xaml::HorizontalAlignment v23; // ecx
  int v24; // edx
  int left; // r8d
  int v26; // eax
  int right; // ecx
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  unsigned int v36; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int x; // [rsp+38h] [rbp+10h]

  x = desiredPoint.x;
  v9 = verticalAlign;
  if ( verticalAlign == VerticalAlignment_Center )
  {
    v9 = VerticalAlignment_Top;
    y = desiredPoint.y - desiredHeight / 2;
  }
  else
  {
    y = desiredPoint.y;
  }
  if ( v9 )
  {
    if ( v9 != VerticalAlignment_Bottom )
    {
      v36 = 740;
      goto LABEL_52;
    }
    bottom = monitorRect->bottom;
    v19 = bottom;
    if ( y < bottom )
      v19 = y;
    if ( v19 - desiredHeight <= monitorRect->top )
    {
      top = monitorRect->top;
    }
    else
    {
      if ( y < bottom )
        bottom = y;
      top = bottom - desiredHeight;
    }
    v15 = actualRect;
    v21 = top + desiredHeight;
    actualRect->top = top;
    v22 = monitorRect->bottom;
    if ( v21 < v22 )
      v22 = v21;
    actualRect->bottom = v22;
  }
  else
  {
    v12 = monitorRect->top;
    v13 = v12;
    v14 = monitorRect->bottom;
    if ( y > v12 )
      v13 = y;
    if ( desiredHeight + v13 < v14 )
    {
      if ( y > v12 )
        v12 = y;
      v14 = v12 + desiredHeight;
    }
    v15 = actualRect;
    actualRect->bottom = v14;
    v16 = v14 - desiredHeight;
    v17 = monitorRect->top;
    if ( v16 > v17 )
      v17 = v16;
    actualRect->top = v17;
  }
  v23 = horizontalAlign;
  if ( horizontalAlign == HorizontalAlignment_Center )
  {
    v23 = HorizontalAlignment_Left;
    v24 = desiredWidth / -2 + x;
  }
  else
  {
    v24 = x;
  }
  if ( v23 == HorizontalAlignment_Left )
  {
    left = monitorRect->left;
    v26 = monitorRect->left;
    right = monitorRect->right;
    if ( v24 > monitorRect->left )
      v26 = v24;
    if ( desiredWidth + v26 < right )
    {
      if ( v24 > left )
        left = v24;
      right = left + desiredWidth;
    }
    v15->right = right;
    v28 = right - desiredWidth;
    v29 = monitorRect->left;
    if ( v28 > monitorRect->left )
      v29 = v28;
    v15->left = v29;
    return 0LL;
  }
  if ( v23 == HorizontalAlignment_Right )
  {
    v30 = monitorRect->right;
    v31 = v30;
    if ( v24 < v30 )
      v31 = v24;
    if ( v31 - desiredWidth <= monitorRect->left )
    {
      v32 = monitorRect->left;
    }
    else
    {
      if ( v24 < v30 )
        v30 = v24;
      v32 = v30 - desiredWidth;
    }
    v33 = v32 + desiredWidth;
    v15->left = v32;
    v34 = monitorRect->right;
    if ( v33 < v34 )
      v34 = v33;
    v15->right = v34;
    return 0LL;
  }
  v36 = 762;
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    -2147467263);
  return 2147500033LL;
}
