/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x18007DF30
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
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  int v7; // edi
  unsigned int v9; // edx
  char v10; // bl
  struct DirectUI::Value *v11; // rcx
  LONG bottom; // r13d
  LONG v13; // r15d
  LONG left; // r12d
  DirectUI::Element **v15; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  bool v22; // sf
  int v23; // edi
  DirectUI::Element *v24; // rcx
  LONG v25; // esi
  LONG v26; // edi
  int v27; // esi
  int v28; // edi
  DirectUI::Element *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v33; // edx
  LONG right; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG top; // eax
  LONG v38; // eax
  LONG v39; // eax
  int v40; // eax
  int v41; // r8d
  LONG v42; // eax
  LONG v43; // eax
  const struct tagRECT *v44; // rax
  const struct tagRECT *v45; // rdx
  LONG v46; // ecx
  LONG v47; // eax
  LONG v48; // eax
  LONG v49; // eax
  __int64 v50; // [rsp+20h] [rbp-60h]
  __int64 v51; // [rsp+30h] [rbp-50h] BYREF
  LONG v52; // [rsp+38h] [rbp-48h]
  __int64 v53; // [rsp+3Ch] [rbp-44h]
  int v54; // [rsp+44h] [rbp-3Ch]
  int v55; // [rsp+48h] [rbp-38h]
  unsigned int v56; // [rsp+4Ch] [rbp-34h]
  struct DirectUI::Value *v57[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int LayoutChildCount; // [rsp+60h] [rbp-20h]
  struct DirectUI::Value *Children; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v60; // [rsp+70h] [rbp-10h] BYREF

  v7 = a4;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v54 = v7;
  v51 = 0LL;
  v55 = (int)a5;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v60);
  v9 = 0;
  v10 = 0;
  v56 = 0;
  v11 = Children;
  v57[0] = 0LL;
  bottom = 0;
  v13 = 0;
  v57[1] = 0LL;
  left = 0;
  v53 = 0LL;
  v52 = 0;
  v15 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v15, a3, v9, v11, v50);
    v15 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_20;
    v50 = a6;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v51,
      v7,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, v57);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          v33 = HIDWORD(v51);
          if ( (v10 & 2) != 0 )
          {
            top = Margin->top;
            if ( bottom > top )
              top = bottom;
            v33 = top + HIDWORD(v51);
            HIDWORD(v51) += top;
          }
          bottom = Margin->bottom;
          v10 |= 2u;
          goto LABEL_65;
        case 2:
          v19 = v51;
          if ( (v10 & 4) != 0 )
          {
            right = Margin->right;
            if ( left > right )
              right = left;
            v19 = right + v51;
            LODWORD(v51) = right + v51;
          }
          left = Margin->left;
          v10 |= 4u;
LABEL_10:
          v20 = HIDWORD(v51);
          if ( (v10 & 2) != 0 )
          {
            v42 = Margin->top;
            if ( bottom > v42 )
              v42 = bottom;
            v20 = v42 + HIDWORD(v51);
            HIDWORD(v51) += v42;
          }
          if ( (v10 & 8) != 0 )
          {
            v43 = Margin->bottom;
            if ( v52 > v43 )
              v43 = v52;
            v20 += v43;
            HIDWORD(v51) = v20;
          }
          v21 = v54;
          if ( v19 > v54 )
          {
            v54 = 0;
            v19 = v21;
            LODWORD(v51) = v21;
          }
          else
          {
            v54 -= v19;
          }
          v22 = (int)v53 - v19 < 0;
          v23 = v53 - v19;
          LODWORD(v53) = v53 - v19;
          if ( v22 )
          {
            *(_DWORD *)a2 -= v23;
            LODWORD(v53) = 0;
          }
          if ( v20 - HIDWORD(v53) > 0 )
          {
            *((_DWORD *)a2 + 1) += v20 - HIDWORD(v53);
            HIDWORD(v53) = v20;
          }
          goto LABEL_18;
        case 3:
          v33 = HIDWORD(v51);
          if ( (v10 & 8) != 0 )
          {
            v36 = Margin->bottom;
            if ( v52 > v36 )
              v36 = v52;
            v33 = v36 + HIDWORD(v51);
            HIDWORD(v51) += v36;
          }
          v10 |= 8u;
          v52 = Margin->top;
LABEL_65:
          v19 = v51;
          goto LABEL_66;
      }
      v19 = v51;
    }
    else
    {
      v19 = v51;
      if ( (v10 & 1) != 0 )
      {
        v35 = Margin->left;
        if ( v13 > Margin->left )
          v35 = v13;
        v19 = v35 + v51;
        LODWORD(v51) = v35 + v51;
      }
      v13 = Margin->right;
      v10 |= 1u;
    }
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_10;
    v33 = HIDWORD(v51);
LABEL_66:
    if ( (v10 & 1) != 0 )
    {
      v38 = Margin->left;
      if ( v13 > Margin->left )
        v38 = v13;
      v19 += v38;
      LODWORD(v51) = v19;
    }
    if ( (v10 & 4) != 0 )
    {
      v39 = Margin->right;
      if ( left > v39 )
        v39 = left;
      v19 += v39;
      LODWORD(v51) = v19;
    }
    v40 = v55;
    if ( v33 <= v55 )
    {
      v55 -= v33;
    }
    else
    {
      v55 = 0;
      v33 = v40;
      HIDWORD(v51) = v40;
    }
    v22 = HIDWORD(v53) - v33 < 0;
    v41 = HIDWORD(v53) - v33;
    HIDWORD(v53) -= v33;
    if ( v22 )
    {
      *((_DWORD *)a2 + 1) -= v41;
      HIDWORD(v53) = 0;
    }
    if ( v19 - (int)v53 > 0 )
    {
      *(_DWORD *)a2 += v19 - v53;
      LODWORD(v53) = v19;
    }
LABEL_18:
    DirectUI::Value::Release(v57[0]);
    if ( !v54 && !v55 )
      break;
    v15 = this;
    v7 = a4;
LABEL_20:
    v11 = Children;
    v9 = v56 + 1;
    v56 = v9;
  }
  while ( v9 < LayoutChildCount );
  if ( v56 == LayoutChildCount )
  {
    v24 = this[5];
    if ( v24 )
    {
      v51 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v24,
                            (unsigned int)v57,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v44 = DirectUI::Element::GetMargin(this[5], &Children);
      v25 = v51;
      v45 = v44;
      if ( (v10 & 1) != 0 )
      {
        v46 = v44->left;
        if ( v13 > v44->left )
          v46 = v13;
        v25 = v46 + v51;
      }
      v26 = HIDWORD(v51);
      if ( (v10 & 2) != 0 )
      {
        v47 = v44->top;
        if ( bottom > v47 )
          v47 = bottom;
        v26 = v47 + HIDWORD(v51);
      }
      if ( (v10 & 4) != 0 )
      {
        v48 = v45->right;
        if ( left > v48 )
          v48 = left;
        v25 += v48;
      }
      if ( (v10 & 8) != 0 )
      {
        v49 = v45->bottom;
        if ( v52 > v49 )
          v49 = v52;
        v26 += v49;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v10 & 5) != 0 )
      {
        v25 = left;
        if ( (v10 & 5) == 5 )
        {
          if ( v13 > left )
            v25 = v13;
        }
        else if ( (v10 & 1) != 0 )
        {
          v25 = v13;
        }
      }
      else
      {
        v25 = 0;
      }
      if ( (v10 & 0xA) != 0 )
      {
        v26 = v52;
        if ( (v10 & 0xA) == 0xA )
        {
          if ( bottom > v52 )
            v26 = bottom;
        }
        else if ( (v10 & 2) != 0 )
        {
          v26 = bottom;
        }
      }
      else
      {
        v26 = 0;
      }
    }
    v27 = v25 - v53;
    if ( v27 > 0 )
      *(_DWORD *)a2 += v27;
    v28 = v26 - HIDWORD(v53);
    if ( v28 > 0 )
      *((_DWORD *)a2 + 1) += v28;
  }
  v29 = this[4];
  if ( v29 )
    DirectUI::Element::_UpdateDesiredSize(
      v29,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v60);
  v30 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v30 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v30;
  v31 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}
