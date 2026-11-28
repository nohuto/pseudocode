/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x1800A2C40
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x1800A2710 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1800A2FD4 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x1800A2FF4 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 */

char __fastcall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        struct tagRECT *a9)
{
  unsigned int cx; // edi
  int LayoutPos; // esi
  __int64 v12; // rbx
  const struct tagRECT *Margin; // r14
  struct tagSIZE *v14; // rcx
  struct tagRECT *v15; // r10
  char v16; // r8
  LONG v17; // eax
  int v18; // r11d
  char v19; // r12
  LONG v20; // eax
  int v21; // edx
  LONG v22; // eax
  int v23; // r9d
  LONG v24; // eax
  int v25; // ecx
  LONG v26; // eax
  char v27; // r8
  int v29; // esi
  int v30; // esi
  const struct tagRECT *v31; // rcx
  LONG right; // r9d
  const struct tagRECT *p_right; // rdx
  LONG left; // edx
  LONG v35; // ecx
  struct tagRECT *v36; // rcx
  LONG bottom; // r9d
  LONG top; // ecx
  struct tagSIZE *v39; // rax
  LONG v40; // eax
  LONG v41; // ecx
  LONG v42; // eax
  int v43; // esi
  LONG v44; // eax
  struct DirectUI::Element *v45; // [rsp+20h] [rbp-48h]
  int v46; // [rsp+30h] [rbp-38h]
  int v47; // [rsp+38h] [rbp-30h]
  struct DirectUI::Value *v48; // [rsp+48h] [rbp-20h] BYREF
  __int128 v49; // [rsp+50h] [rbp-18h]
  LONG v50; // [rsp+B0h] [rbp+48h]
  LONG cy; // [rsp+C4h] [rbp+5Ch]
  int v53; // [rsp+C8h] [rbp+60h]

  v53 = (int)a4;
  cy = a3.cy;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v48);
  v14 = a8;
  v49 = (__int128)*a6;
  if ( !LayoutPos && a8 )
  {
    v15 = a7;
    v16 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a9->right;
      if ( a7->right > right )
        right = a7->right;
    }
    else
    {
      right = 0;
    }
    p_right = a9;
    if ( Margin->right > a9->left )
      p_right = (const struct tagRECT *)&Margin->right;
    v14 = a8;
    v18 = DWORD2(v49) - (right + p_right->left + a8->cx);
  }
  else
  {
    v15 = a7;
    v16 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v17 = Margin->right;
      if ( a7->right > v17 )
        v17 = a7->right;
    }
    else
    {
      v17 = 0;
    }
    v18 = DWORD2(v49) - v17;
    if ( LayoutPos == 2 && a8 )
    {
      v19 = 1;
      if ( (v16 & 1) != 0 )
      {
        v36 = a9;
        if ( a7->left > a9->left )
          v36 = a7;
        left = v36->left;
      }
      else
      {
        left = 0;
      }
      v35 = a9->right;
      if ( Margin->left > v35 )
        v35 = Margin->left;
      v21 = left + v35 + a8->cx + v49;
      goto LABEL_10;
    }
  }
  v19 = 1;
  if ( (v16 & 1) != 0 )
  {
    v31 = Margin;
    if ( v15->left > Margin->left )
      v31 = v15;
    v20 = v31->left;
    v14 = a8;
  }
  else
  {
    v20 = 0;
  }
  v21 = v20 + v49;
  if ( LayoutPos == 1 && v14 )
  {
    if ( (v16 & 8) != 0 )
    {
      bottom = a9->bottom;
      if ( v15->bottom > bottom )
        bottom = v15->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = a9->top;
    if ( Margin->bottom > top )
      top = Margin->bottom;
    v23 = HIDWORD(v49) - (bottom + top + a8->cy);
LABEL_13:
    if ( (v16 & 2) != 0 )
    {
      v24 = Margin->top;
      if ( v15->top > v24 )
        v24 = v15->top;
    }
    else
    {
      v24 = 0;
    }
    goto LABEL_15;
  }
LABEL_10:
  if ( (v16 & 8) != 0 )
  {
    v22 = Margin->bottom;
    if ( v15->bottom > v22 )
      v22 = v15->bottom;
  }
  else
  {
    v22 = 0;
  }
  v23 = HIDWORD(v49) - v22;
  if ( LayoutPos != 3 )
    goto LABEL_13;
  v39 = a8;
  if ( !a8 )
    goto LABEL_13;
  if ( (v16 & 2) != 0 )
  {
    v40 = a9->top;
    if ( v15->top > v40 )
      v40 = v15->top;
    v50 = v40;
    v39 = a8;
  }
  else
  {
    v50 = 0;
  }
  v41 = a9->bottom;
  v42 = v39->cy;
  if ( Margin->top > v41 )
    v41 = Margin->top;
  v24 = v50 + v41 + v42;
LABEL_15:
  v25 = v24 + DWORD1(v49);
  if ( v18 - v21 < (int)v12 || v23 - v25 < SHIDWORD(v12) )
  {
    v47 = 0;
    v19 = 0;
    v46 = 0;
    goto LABEL_21;
  }
  if ( LayoutPos )
  {
    v29 = LayoutPos - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v43 = v30 - 1;
        if ( v43 )
        {
          if ( v43 == 1 )
          {
            a6->bottom = a6->top;
            a6->right = a6->left;
          }
          goto LABEL_20;
        }
        v25 = v23 - HIDWORD(v12);
        v15->bottom = Margin->top;
        a6->bottom = v23 - HIDWORD(v12);
        v27 = v16 | 8;
      }
      else
      {
        v21 = v18 - v12;
        v15->right = Margin->left;
        a6->right = v18 - v12;
        v27 = v16 | 4;
      }
    }
    else
    {
      v44 = Margin->bottom;
      v23 = v25 + HIDWORD(v12);
      a6->top = v25 + HIDWORD(v12);
      v27 = v16 | 2;
      v15->top = v44;
    }
  }
  else
  {
    v26 = Margin->right;
    v18 = v12 + v21;
    a6->left = v12 + v21;
    v27 = v16 | 1;
    v15->left = v26;
  }
  *(_BYTE *)a5 = v27;
LABEL_20:
  v47 = v23 - v25;
  v46 = v18 - v21;
LABEL_21:
  LODWORD(v45) = v21;
  DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)cx, cy, v53, v45, v25, v46, v47, v12);
  SafeRelease<DirectUI::Value>(&v48);
  return v19;
}
