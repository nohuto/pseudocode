/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x180047854
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180047300 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x1800466F4 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
  int LayoutPos; // esi
  __int64 v11; // rbx
  const struct tagRECT *Margin; // rax
  struct tagRECT *v13; // r12
  const struct tagRECT *v14; // r10
  struct tagRECT *v15; // r9
  const struct tagRECT *v16; // r11
  char v17; // dl
  LONG v18; // r8d
  LONG v19; // ecx
  int v20; // r14d
  char v21; // r15
  LONG v22; // eax
  int v23; // r8d
  LONG v24; // eax
  int v25; // edi
  LONG v26; // eax
  int v27; // ecx
  LONG v28; // eax
  char v29; // dl
  DirectUI::Element *v30; // rbx
  int v31; // edi
  int v32; // r14d
  bool v33; // dl
  DirectUI::Value *v34; // rcx
  LONG right; // eax
  LONG left; // r8d
  LONG v38; // ecx
  int v39; // esi
  int v40; // esi
  LONG bottom; // r11d
  LONG top; // ecx
  LONG v43; // r11d
  LONG v44; // ecx
  int v45; // esi
  LONG v46; // eax
  struct DirectUI::Element *v47; // [rsp+20h] [rbp-48h]
  struct tagRECT v48; // [rsp+48h] [rbp-20h]
  struct DirectUI::Value *v49; // [rsp+B0h] [rbp+48h] BYREF
  DirectUI *v50; // [rsp+B8h] [rbp+50h]
  struct DirectUI::Element *v51; // [rsp+C0h] [rbp+58h]
  struct DirectUI::Element *v52; // [rsp+C8h] [rbp+60h]

  v52 = a4;
  v51 = (struct DirectUI::Element *)a3;
  v50 = a2;
  v49 = this;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v11 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v49);
  v13 = a6;
  v14 = Margin;
  v48 = *a6;
  if ( LayoutPos || !a8 )
  {
    v15 = a7;
    v17 = *(_BYTE *)a5;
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
    v16 = a9;
    v20 = v48.right - right;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = 1;
      if ( (v17 & 1) != 0 )
      {
        left = a9->left;
        if ( a7->left > a9->left )
          left = a7->left;
      }
      else
      {
        left = 0;
      }
      v38 = a9->right;
      if ( v14->left > v38 )
        v38 = v14->left;
      v23 = left + v38 + a8->cx + v48.left;
      goto LABEL_12;
    }
  }
  else
  {
    v15 = a7;
    v16 = a9;
    v17 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v18 = a9->right;
      if ( a7->right > v18 )
        v18 = a7->right;
    }
    else
    {
      v18 = 0;
    }
    v19 = a9->left;
    if ( Margin->right > a9->left )
      v19 = Margin->right;
    v20 = v48.right - (v18 + v19 + a8->cx);
  }
  v21 = 1;
  if ( (v17 & 1) != 0 )
  {
    v22 = v14->left;
    if ( v15->left > v14->left )
      v22 = v15->left;
  }
  else
  {
    v22 = 0;
  }
  v23 = v22 + v48.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v17 & 8) != 0 )
    {
      bottom = v16->bottom;
      if ( v15->bottom > bottom )
        bottom = v15->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = a9->top;
    if ( v14->bottom > top )
      top = v14->bottom;
    v25 = v48.bottom - (bottom + top + a8->cy);
LABEL_15:
    if ( (v17 & 2) != 0 )
    {
      v26 = v14->top;
      if ( v15->top > v26 )
        v26 = v15->top;
    }
    else
    {
      v26 = 0;
    }
    goto LABEL_17;
  }
LABEL_12:
  if ( (v17 & 8) != 0 )
  {
    v24 = v14->bottom;
    if ( v15->bottom > v24 )
      v24 = v15->bottom;
  }
  else
  {
    v24 = 0;
  }
  v25 = v48.bottom - v24;
  if ( LayoutPos != 3 || !a8 )
    goto LABEL_15;
  if ( (v17 & 2) != 0 )
  {
    v43 = v16->top;
    if ( v15->top > v43 )
      v43 = v15->top;
  }
  else
  {
    v43 = 0;
  }
  v44 = a9->bottom;
  if ( v14->top > v44 )
    v44 = v14->top;
  v26 = v43 + v44 + a8->cy;
LABEL_17:
  v27 = v26 + v48.top;
  if ( v20 - v23 < (int)v11 || v25 - v27 < SHIDWORD(v11) )
  {
    v21 = 0;
    LODWORD(v47) = v23;
    DirectUI::UpdateLayoutRectAndSetVisible(
      v50,
      (struct DirectUI::Element *)(unsigned int)v51,
      SHIDWORD(v51),
      v52,
      v47,
      v27,
      0,
      0,
      v11);
    goto LABEL_26;
  }
  if ( LayoutPos )
  {
    v39 = LayoutPos - 1;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( v40 )
      {
        v45 = v40 - 1;
        if ( v45 )
        {
          if ( v45 == 1 )
          {
            a6->bottom = a6->top;
            v13->right = v13->left;
          }
          goto LABEL_22;
        }
        v27 = v25 - HIDWORD(v11);
        v15->bottom = v14->top;
        v13->bottom = v25 - HIDWORD(v11);
        v29 = v17 | 8;
      }
      else
      {
        v23 = v20 - v11;
        v15->right = v14->left;
        v13->right = v20 - v11;
        v29 = v17 | 4;
      }
    }
    else
    {
      v46 = v14->bottom;
      v25 = HIDWORD(v11) + v27;
      a6->top = HIDWORD(v11) + v27;
      v29 = v17 | 2;
      v15->top = v46;
    }
  }
  else
  {
    v28 = v14->right;
    v20 = v11 + v23;
    a6->left = v11 + v23;
    v29 = v17 | 1;
    v15->left = v28;
  }
  *(_BYTE *)a5 = v29;
LABEL_22:
  v30 = v52;
  v31 = v25 - v27;
  v32 = v20 - v23;
  DirectUI::Layout::UpdateLayoutRect(v50, (_DWORD)v51, HIDWORD(v51), v52, v23, v27, v32, v31);
  v33 = v32 && v31;
  DirectUI::Element::SetVisible(v30, v33);
LABEL_26:
  v34 = v49;
  v49 = 0LL;
  if ( v34 )
    DirectUI::Value::Release(v34);
  return v21;
}
