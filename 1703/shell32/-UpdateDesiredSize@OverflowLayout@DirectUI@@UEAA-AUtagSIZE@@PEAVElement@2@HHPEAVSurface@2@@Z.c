/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800A2960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  int v6; // edi
  unsigned int v8; // edx
  char v9; // bl
  struct DirectUI::Value *v10; // rcx
  LONG bottom; // r13d
  LONG right; // r15d
  LONG v13; // r12d
  DirectUI::Element **v14; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // r8d
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  bool v21; // sf
  int v22; // edi
  DirectUI::Element *v23; // rcx
  LONG v24; // esi
  LONG v25; // edi
  int v26; // esi
  int v27; // edi
  DirectUI::Element *v28; // rcx
  int v29; // eax
  int v30; // eax
  LONG left; // eax
  LONG v33; // eax
  int v34; // edx
  LONG v35; // eax
  LONG top; // eax
  LONG v37; // eax
  LONG v38; // eax
  int v39; // eax
  int v40; // r8d
  LONG v41; // eax
  LONG v42; // eax
  const struct tagRECT *v43; // rax
  const struct tagRECT *v44; // rdx
  LONG v45; // ecx
  LONG v46; // eax
  LONG v47; // eax
  LONG v48; // eax
  __int64 v49; // [rsp+30h] [rbp-50h] BYREF
  LONG v50; // [rsp+38h] [rbp-48h]
  __int64 v51; // [rsp+3Ch] [rbp-44h]
  int v52; // [rsp+44h] [rbp-3Ch]
  int v53; // [rsp+48h] [rbp-38h]
  unsigned int v54; // [rsp+4Ch] [rbp-34h]
  struct DirectUI::Value *v55[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int LayoutChildCount; // [rsp+60h] [rbp-20h]
  struct DirectUI::Value *Children; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v58; // [rsp+70h] [rbp-10h] BYREF

  v6 = a4;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v52 = v6;
  v49 = 0LL;
  v53 = (int)a5;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v58);
  v8 = 0;
  v9 = 0;
  v54 = 0;
  v10 = Children;
  v55[0] = 0LL;
  bottom = 0;
  right = 0;
  v55[1] = 0LL;
  v13 = 0;
  v51 = 0LL;
  v50 = 0;
  v14 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v14, a3, v8, v10);
    v14 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v49,
      v6,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, v55);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v18 = v49;
        if ( (v9 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          v18 = left + v49;
          LODWORD(v49) = left + v49;
        }
        right = Margin->right;
        v9 |= 1u;
        goto LABEL_8;
      case 1:
        v34 = HIDWORD(v49);
        if ( (v9 & 2) != 0 )
        {
          top = Margin->top;
          if ( bottom > top )
            top = bottom;
          v34 = top + HIDWORD(v49);
          HIDWORD(v49) += top;
        }
        bottom = Margin->bottom;
        v9 |= 2u;
        goto LABEL_64;
      case 2:
        v18 = v49;
        if ( (v9 & 4) != 0 )
        {
          v33 = Margin->right;
          if ( v13 > v33 )
            v33 = v13;
          v18 = v33 + v49;
          LODWORD(v49) = v33 + v49;
        }
        v13 = Margin->left;
        v9 |= 4u;
LABEL_9:
        v19 = HIDWORD(v49);
        if ( (v9 & 2) != 0 )
        {
          v41 = Margin->top;
          if ( bottom > v41 )
            v41 = bottom;
          v19 = v41 + HIDWORD(v49);
          HIDWORD(v49) += v41;
        }
        if ( (v9 & 8) != 0 )
        {
          v42 = Margin->bottom;
          if ( v50 > v42 )
            v42 = v50;
          v19 += v42;
          HIDWORD(v49) = v19;
        }
        v20 = v52;
        if ( v18 > v52 )
        {
          v52 = 0;
          v18 = v20;
          LODWORD(v49) = v20;
        }
        else
        {
          v52 -= v18;
        }
        v21 = (int)v51 - v18 < 0;
        v22 = v51 - v18;
        LODWORD(v51) = v51 - v18;
        if ( v21 )
        {
          *(_DWORD *)a2 -= v22;
          LODWORD(v51) = 0;
        }
        if ( v19 - HIDWORD(v51) > 0 )
        {
          *((_DWORD *)a2 + 1) += v19 - HIDWORD(v51);
          HIDWORD(v51) = v19;
        }
        goto LABEL_17;
      case 3:
        v34 = HIDWORD(v49);
        if ( (v9 & 8) != 0 )
        {
          v35 = Margin->bottom;
          if ( v50 > v35 )
            v35 = v50;
          v34 = v35 + HIDWORD(v49);
          HIDWORD(v49) += v35;
        }
        v9 |= 8u;
        v50 = Margin->top;
LABEL_64:
        v18 = v49;
        goto LABEL_69;
    }
    v18 = v49;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    v34 = HIDWORD(v49);
LABEL_69:
    if ( (v9 & 1) != 0 )
    {
      v37 = Margin->left;
      if ( right > Margin->left )
        v37 = right;
      v18 += v37;
      LODWORD(v49) = v18;
    }
    if ( (v9 & 4) != 0 )
    {
      v38 = Margin->right;
      if ( v13 > v38 )
        v38 = v13;
      v18 += v38;
      LODWORD(v49) = v18;
    }
    v39 = v53;
    if ( v34 <= v53 )
    {
      v53 -= v34;
    }
    else
    {
      v53 = 0;
      v34 = v39;
      HIDWORD(v49) = v39;
    }
    v21 = HIDWORD(v51) - v34 < 0;
    v40 = HIDWORD(v51) - v34;
    HIDWORD(v51) -= v34;
    if ( v21 )
    {
      *((_DWORD *)a2 + 1) -= v40;
      HIDWORD(v51) = 0;
    }
    if ( v18 - (int)v51 > 0 )
    {
      *(_DWORD *)a2 += v18 - v51;
      LODWORD(v51) = v18;
    }
LABEL_17:
    DirectUI::Value::Release(v55[0]);
    if ( !v52 && !v53 )
      break;
    v14 = this;
    v6 = a4;
LABEL_19:
    v10 = Children;
    v8 = v54 + 1;
    v54 = v8;
  }
  while ( v8 < LayoutChildCount );
  if ( v54 == LayoutChildCount )
  {
    v23 = this[5];
    if ( v23 )
    {
      v49 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v23,
                            (unsigned int)v55,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v43 = DirectUI::Element::GetMargin(this[5], &Children);
      v24 = v49;
      v44 = v43;
      if ( (v9 & 1) != 0 )
      {
        v45 = v43->left;
        if ( right > v43->left )
          v45 = right;
        v24 = v45 + v49;
      }
      v25 = HIDWORD(v49);
      if ( (v9 & 2) != 0 )
      {
        v46 = v43->top;
        if ( bottom > v46 )
          v46 = bottom;
        v25 = v46 + HIDWORD(v49);
      }
      if ( (v9 & 4) != 0 )
      {
        v47 = v44->right;
        if ( v13 > v47 )
          v47 = v13;
        v24 += v47;
      }
      if ( (v9 & 8) != 0 )
      {
        v48 = v44->bottom;
        if ( v50 > v48 )
          v48 = v50;
        v25 += v48;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v9 & 5) != 0 )
      {
        v24 = v13;
        if ( (v9 & 5) == 5 )
        {
          if ( right > v13 )
            v24 = right;
        }
        else if ( (v9 & 1) != 0 )
        {
          v24 = right;
        }
      }
      else
      {
        v24 = 0;
      }
      if ( (v9 & 0xA) != 0 )
      {
        v25 = v50;
        if ( (v9 & 0xA) == 0xA )
        {
          if ( bottom > v50 )
            v25 = bottom;
        }
        else if ( (v9 & 2) != 0 )
        {
          v25 = bottom;
        }
      }
      else
      {
        v25 = 0;
      }
    }
    v26 = v24 - v51;
    if ( v26 > 0 )
      *(_DWORD *)a2 += v26;
    v27 = v25 - HIDWORD(v51);
    if ( v27 > 0 )
      *((_DWORD *)a2 + 1) += v27;
  }
  v28 = this[4];
  if ( v28 )
    DirectUI::Element::_UpdateDesiredSize(
      v28,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v58);
  v29 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v29 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v29;
  v30 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v30 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v30;
  return (struct tagSIZE)a2;
}
