/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18011ABD0
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18011A670 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18011AE24 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18011AE48 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
        const struct tagRECT *a9)
{
  int LayoutPos; // edi
  __int64 v11; // rbx
  const struct tagRECT *Margin; // r14
  struct tagRECT *v13; // r10
  char v14; // dl
  LONG v15; // eax
  const struct tagRECT *v16; // r12
  int v17; // r11d
  char v18; // r15
  LONG v19; // eax
  int v20; // r8d
  LONG v21; // eax
  int v22; // r9d
  LONG v23; // eax
  int v24; // ecx
  LONG v25; // eax
  char v26; // dl
  LONG v28; // r8d
  LONG v29; // ecx
  int v30; // edi
  int v31; // edi
  LONG right; // r8d
  LONG left; // ecx
  LONG bottom; // r9d
  LONG top; // ecx
  LONG v36; // r12d
  LONG v37; // ecx
  int v38; // edi
  LONG v39; // eax
  struct DirectUI::Element *v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+30h] [rbp-38h]
  int v42; // [rsp+38h] [rbp-30h]
  struct DirectUI::Value *v43; // [rsp+40h] [rbp-28h] BYREF
  __int128 v44; // [rsp+48h] [rbp-20h]
  int v47; // [rsp+C8h] [rbp+60h]

  v47 = (int)a4;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v11 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v43);
  v44 = (__int128)*a6;
  if ( !LayoutPos && a8 )
  {
    v13 = a7;
    v16 = a9;
    v14 = *(_BYTE *)a5;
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
    left = a9->left;
    if ( Margin->right > a9->left )
      left = Margin->right;
    v17 = DWORD2(v44) - (right + left + a8->cx);
  }
  else
  {
    v13 = a7;
    v14 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v15 = Margin->right;
      if ( a7->right > v15 )
        v15 = a7->right;
    }
    else
    {
      v15 = 0;
    }
    v16 = a9;
    v17 = DWORD2(v44) - v15;
    if ( LayoutPos == 2 && a8 )
    {
      v18 = 1;
      if ( (v14 & 1) != 0 )
      {
        v28 = a9->left;
        if ( a7->left > a9->left )
          v28 = a7->left;
      }
      else
      {
        v28 = 0;
      }
      v29 = a9->right;
      if ( Margin->left > v29 )
        v29 = Margin->left;
      v20 = v28 + v29 + a8->cx + v44;
      goto LABEL_9;
    }
  }
  v18 = 1;
  if ( (v14 & 1) != 0 )
  {
    v19 = Margin->left;
    if ( v13->left > Margin->left )
      v19 = v13->left;
  }
  else
  {
    v19 = 0;
  }
  v20 = v19 + v44;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v14 & 8) != 0 )
    {
      bottom = v16->bottom;
      if ( v13->bottom > bottom )
        bottom = v13->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = v16->top;
    if ( Margin->bottom > top )
      top = Margin->bottom;
    v22 = HIDWORD(v44) - (bottom + top + a8->cy);
    goto LABEL_12;
  }
LABEL_9:
  if ( (v14 & 8) != 0 )
  {
    v21 = Margin->bottom;
    if ( v13->bottom > v21 )
      v21 = v13->bottom;
  }
  else
  {
    v21 = 0;
  }
  v22 = HIDWORD(v44) - v21;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v14 & 2) != 0 )
    {
      v36 = v16->top;
      if ( v13->top > v36 )
        v36 = v13->top;
    }
    else
    {
      v36 = 0;
    }
    v37 = a9->bottom;
    if ( Margin->top > v37 )
      v37 = Margin->top;
    v23 = v36 + v37 + a8->cy;
    goto LABEL_14;
  }
LABEL_12:
  if ( (v14 & 2) != 0 )
  {
    v23 = Margin->top;
    if ( v13->top > v23 )
      v23 = v13->top;
  }
  else
  {
    v23 = 0;
  }
LABEL_14:
  v24 = v23 + DWORD1(v44);
  if ( v17 - v20 < (int)v11 || v22 - v24 < SHIDWORD(v11) )
  {
    v42 = 0;
    v18 = 0;
    v41 = 0;
    goto LABEL_20;
  }
  if ( LayoutPos )
  {
    v30 = LayoutPos - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        v38 = v31 - 1;
        if ( v38 )
        {
          if ( v38 == 1 )
          {
            a6->bottom = a6->top;
            a6->right = a6->left;
          }
          goto LABEL_19;
        }
        v24 = v22 - HIDWORD(v11);
        v13->bottom = Margin->top;
        a6->bottom = v22 - HIDWORD(v11);
        v26 = v14 | 8;
      }
      else
      {
        v20 = v17 - v11;
        v13->right = Margin->left;
        a6->right = v17 - v11;
        v26 = v14 | 4;
      }
    }
    else
    {
      v39 = Margin->bottom;
      v22 = HIDWORD(v11) + v24;
      a6->top = HIDWORD(v11) + v24;
      v26 = v14 | 2;
      v13->top = v39;
    }
  }
  else
  {
    v25 = Margin->right;
    v17 = v11 + v20;
    a6->left = v11 + v20;
    v26 = v14 | 1;
    v13->left = v25;
  }
  *(_BYTE *)a5 = v26;
LABEL_19:
  v42 = v22 - v24;
  v41 = v17 - v20;
LABEL_20:
  LODWORD(v40) = v20;
  DirectUI::UpdateLayoutRectAndSetVisible(
    a2,
    (struct DirectUI::Element *)(unsigned int)a3.cx,
    a3.cy,
    v47,
    v40,
    v24,
    v41,
    v42,
    (int)v43);
  SafeRelease<DirectUI::Value>(&v43);
  return v18;
}
