/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18007DCEC
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18007E220 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18007E5A8 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18007E5C8 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
  unsigned int cx; // edi
  int LayoutPos; // esi
  __int64 v12; // rbx
  const struct tagRECT *Margin; // r15
  struct tagRECT *v14; // r10
  char v15; // dl
  LONG right; // eax
  const struct tagRECT *v17; // r9
  int v18; // r11d
  char v19; // r12
  LONG left; // r8d
  LONG v21; // ecx
  int v22; // r8d
  LONG v23; // r8d
  LONG v24; // ecx
  LONG v25; // eax
  LONG v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // ecx
  int v30; // esi
  int v31; // esi
  char v32; // dl
  LONG v34; // eax
  LONG bottom; // r9d
  LONG top; // ecx
  LONG v37; // r13d
  LONG v38; // ecx
  int v39; // esi
  LONG v40; // eax
  struct DirectUI::Element *v41; // [rsp+20h] [rbp-48h]
  int v42; // [rsp+30h] [rbp-38h]
  int v43; // [rsp+38h] [rbp-30h]
  struct DirectUI::Value *v44; // [rsp+40h] [rbp-28h] BYREF
  __int128 v45; // [rsp+48h] [rbp-20h]
  LONG cy; // [rsp+C4h] [rbp+5Ch]
  int v48; // [rsp+C8h] [rbp+60h]

  v48 = (int)a4;
  cy = a3.cy;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v44);
  v45 = (__int128)*a6;
  if ( LayoutPos || !a8 )
  {
    v14 = a7;
    v15 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = Margin->right;
      if ( a7->right > right )
        right = a7->right;
    }
    else
    {
      right = 0;
    }
    v17 = a9;
    v18 = DWORD2(v45) - right;
    if ( LayoutPos == 2 && a8 )
    {
      v19 = 1;
      if ( (v15 & 1) != 0 )
      {
        left = a9->left;
        if ( a7->left > a9->left )
          left = a7->left;
      }
      else
      {
        left = 0;
      }
      v21 = a9->right;
      if ( Margin->left > v21 )
        v21 = Margin->left;
      v22 = left + v21 + a8->cx + v45;
      goto LABEL_19;
    }
  }
  else
  {
    v14 = a7;
    v17 = a9;
    v15 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v23 = a9->right;
      if ( a7->right > v23 )
        v23 = a7->right;
    }
    else
    {
      v23 = 0;
    }
    v24 = a9->left;
    if ( Margin->right > a9->left )
      v24 = Margin->right;
    v18 = DWORD2(v45) - (v23 + v24 + a8->cx);
  }
  v19 = 1;
  if ( (v15 & 1) != 0 )
  {
    v25 = Margin->left;
    if ( v14->left > Margin->left )
      v25 = v14->left;
  }
  else
  {
    v25 = 0;
  }
  v22 = v25 + v45;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v15 & 8) != 0 )
    {
      bottom = v17->bottom;
      if ( v14->bottom > bottom )
        bottom = v14->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = a9->top;
    if ( Margin->bottom > top )
      top = Margin->bottom;
    v27 = HIDWORD(v45) - (bottom + top + a8->cy);
LABEL_22:
    if ( (v15 & 2) != 0 )
    {
      v28 = Margin->top;
      if ( v14->top > v28 )
        v28 = v14->top;
    }
    else
    {
      v28 = 0;
    }
    goto LABEL_24;
  }
LABEL_19:
  if ( (v15 & 8) != 0 )
  {
    v26 = Margin->bottom;
    if ( v14->bottom > v26 )
      v26 = v14->bottom;
  }
  else
  {
    v26 = 0;
  }
  v27 = HIDWORD(v45) - v26;
  if ( LayoutPos != 3 || !a8 )
    goto LABEL_22;
  if ( (v15 & 2) != 0 )
  {
    v37 = a9->top;
    if ( v14->top > v37 )
      v37 = v14->top;
  }
  else
  {
    v37 = 0;
  }
  v38 = a9->bottom;
  if ( Margin->top > v38 )
    v38 = Margin->top;
  v28 = v37 + v38 + a8->cy;
LABEL_24:
  v29 = v28 + DWORD1(v45);
  if ( v18 - v22 < (int)v12 || v27 - v29 < SHIDWORD(v12) )
  {
    v43 = 0;
    v19 = 0;
    v42 = 0;
    goto LABEL_32;
  }
  if ( LayoutPos )
  {
    v30 = LayoutPos - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        v39 = v31 - 1;
        if ( v39 )
        {
          if ( v39 == 1 )
          {
            a6->bottom = a6->top;
            a6->right = a6->left;
          }
          goto LABEL_31;
        }
        v29 = v27 - HIDWORD(v12);
        v14->bottom = Margin->top;
        a6->bottom = v27 - HIDWORD(v12);
        v32 = v15 | 8;
      }
      else
      {
        v22 = v18 - v12;
        v14->right = Margin->left;
        a6->right = v18 - v12;
        v32 = v15 | 4;
      }
    }
    else
    {
      v40 = Margin->bottom;
      v27 = v29 + HIDWORD(v12);
      a6->top = v29 + HIDWORD(v12);
      v32 = v15 | 2;
      v14->top = v40;
    }
  }
  else
  {
    v34 = Margin->right;
    v18 = v12 + v22;
    a6->left = v12 + v22;
    v32 = v15 | 1;
    v14->left = v34;
  }
  *(_BYTE *)a5 = v32;
LABEL_31:
  v43 = v27 - v29;
  v42 = v18 - v22;
LABEL_32:
  LODWORD(v41) = v22;
  DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)cx, cy, v48, v41, v29, v42, v43, (int)v44);
  SafeRelease<DirectUI::Value>(&v44);
  return v19;
}
