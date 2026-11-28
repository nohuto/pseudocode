/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x18011A8D0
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
  struct DirectUI::Value *Children; // rax
  unsigned int v9; // edx
  char v10; // bl
  LONG v11; // r12d
  LONG bottom; // r13d
  struct DirectUI::Value *v13; // rcx
  LONG right; // r15d
  DirectUI::Element **v15; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // r8d
  int v19; // ecx
  int v20; // edx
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
  int v39; // r8d
  LONG v40; // eax
  LONG v41; // eax
  const struct tagRECT *v42; // rax
  const struct tagRECT *v43; // rdx
  LONG v44; // ecx
  LONG v45; // eax
  LONG v46; // eax
  LONG v47; // eax
  __int64 v48; // [rsp+38h] [rbp-49h] BYREF
  int v49; // [rsp+40h] [rbp-41h]
  int v50; // [rsp+44h] [rbp-3Dh]
  int v51; // [rsp+48h] [rbp-39h]
  int v52; // [rsp+4Ch] [rbp-35h]
  unsigned int v53; // [rsp+50h] [rbp-31h]
  __int128 v54; // [rsp+58h] [rbp-29h] BYREF
  unsigned int LayoutChildCount; // [rsp+68h] [rbp-19h]
  struct DirectUI::Value *v56; // [rsp+70h] [rbp-11h] BYREF
  DirectUI::Value *v57; // [rsp+78h] [rbp-9h] BYREF
  LONG v59; // [rsp+E0h] [rbp+5Fh] BYREF
  struct DirectUI::Element *v60; // [rsp+E8h] [rbp+67h]
  int v61; // [rsp+F0h] [rbp+6Fh]

  v61 = a4;
  v60 = a3;
  *(_QWORD *)a2 = 0LL;
  v6 = a4;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v52 = (int)a5;
  v51 = v6;
  v50 = 0;
  v49 = 0;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v57);
  v9 = 0;
  v10 = 0;
  v56 = Children;
  v54 = 0LL;
  v11 = 0;
  bottom = 0;
  v13 = Children;
  right = 0;
  v53 = 0;
  v59 = 0;
  v15 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v15, v60, v9, v13);
    v15 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v48,
      v6,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, (struct DirectUI::Value **)&v54);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v19 = v48;
        if ( (v10 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          v19 = left + v48;
          LODWORD(v48) = left + v48;
        }
        right = Margin->right;
        v10 |= 1u;
        goto LABEL_8;
      case 1:
        v34 = HIDWORD(v48);
        if ( (v10 & 2) != 0 )
        {
          top = Margin->top;
          if ( bottom > top )
            top = bottom;
          v34 = top + HIDWORD(v48);
          HIDWORD(v48) += top;
        }
        bottom = Margin->bottom;
        v10 |= 2u;
        goto LABEL_64;
      case 2:
        v19 = v48;
        if ( (v10 & 4) != 0 )
        {
          v33 = Margin->right;
          if ( v11 > v33 )
            v33 = v11;
          v19 = v33 + v48;
          LODWORD(v48) = v33 + v48;
        }
        v11 = Margin->left;
        v10 |= 4u;
LABEL_9:
        v20 = HIDWORD(v48);
        if ( (v10 & 2) != 0 )
        {
          v40 = Margin->top;
          if ( bottom > v40 )
            v40 = bottom;
          v20 = v40 + HIDWORD(v48);
          HIDWORD(v48) += v40;
        }
        if ( (v10 & 8) != 0 )
        {
          v41 = Margin->bottom;
          if ( v59 > v41 )
            v41 = v59;
          v20 += v41;
          HIDWORD(v48) = v20;
        }
        if ( v19 > v51 )
        {
          v19 = v51;
          LODWORD(v48) = v51;
          v51 = 0;
        }
        else
        {
          v51 -= v19;
        }
        v21 = v50 - v19 < 0;
        v22 = v50 - v19;
        v50 -= v19;
        if ( v21 )
        {
          *(_DWORD *)a2 -= v22;
          v50 = 0;
        }
        if ( v20 - v49 > 0 )
        {
          *((_DWORD *)a2 + 1) += v20 - v49;
          v49 = v20;
        }
        goto LABEL_17;
      case 3:
        v34 = HIDWORD(v48);
        if ( (v10 & 8) != 0 )
        {
          v35 = Margin->bottom;
          if ( v59 > v35 )
            v35 = v59;
          v34 = v35 + HIDWORD(v48);
          HIDWORD(v48) += v35;
        }
        v10 |= 8u;
        v59 = Margin->top;
LABEL_64:
        v19 = v48;
        goto LABEL_69;
    }
    v19 = v48;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    v34 = HIDWORD(v48);
LABEL_69:
    if ( (v10 & 1) != 0 )
    {
      v37 = Margin->left;
      if ( right > Margin->left )
        v37 = right;
      v19 += v37;
      LODWORD(v48) = v19;
    }
    if ( (v10 & 4) != 0 )
    {
      v38 = Margin->right;
      if ( v11 > v38 )
        v38 = v11;
      v19 += v38;
      LODWORD(v48) = v19;
    }
    if ( v34 <= v52 )
    {
      v52 -= v34;
    }
    else
    {
      v34 = v52;
      HIDWORD(v48) = v52;
      v52 = 0;
    }
    v21 = v49 - v34 < 0;
    v39 = v49 - v34;
    v49 -= v34;
    if ( v21 )
    {
      *((_DWORD *)a2 + 1) -= v39;
      v49 = 0;
    }
    if ( v19 - v50 > 0 )
    {
      *(_DWORD *)a2 += v19 - v50;
      v50 = v19;
    }
LABEL_17:
    DirectUI::Value::Release((DirectUI::Value *)v54);
    if ( !v51 && !v52 )
      break;
    v15 = this;
    v6 = v61;
LABEL_19:
    v13 = v56;
    v9 = v53 + 1;
    v53 = v9;
  }
  while ( v9 < LayoutChildCount );
  if ( v53 == LayoutChildCount )
  {
    v23 = this[5];
    if ( v23 )
    {
      v48 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v23,
                            (unsigned int)&v54,
                            v61,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v42 = DirectUI::Element::GetMargin(this[5], &v56);
      v24 = v48;
      v43 = v42;
      if ( (v10 & 1) != 0 )
      {
        v44 = v42->left;
        if ( right > v42->left )
          v44 = right;
        v24 = v44 + v48;
      }
      v25 = HIDWORD(v48);
      if ( (v10 & 2) != 0 )
      {
        v45 = v42->top;
        if ( bottom > v45 )
          v45 = bottom;
        v25 = v45 + HIDWORD(v48);
      }
      if ( (v10 & 4) != 0 )
      {
        v46 = v43->right;
        if ( v11 > v46 )
          v46 = v11;
        v24 += v46;
      }
      if ( (v10 & 8) != 0 )
      {
        v47 = v43->bottom;
        if ( v59 > v47 )
          v47 = v59;
        v25 += v47;
      }
      DirectUI::Value::Release(v56);
    }
    else
    {
      if ( (v10 & 5) != 0 )
      {
        v24 = v11;
        if ( (v10 & 5) == 5 )
        {
          if ( right > v11 )
            v24 = right;
        }
        else if ( (v10 & 1) != 0 )
        {
          v24 = right;
        }
      }
      else
      {
        v24 = 0;
      }
      if ( (v10 & 0xA) != 0 )
      {
        v25 = v59;
        if ( (v10 & 0xA) == 0xA )
        {
          if ( bottom > v59 )
            v25 = bottom;
        }
        else if ( (v10 & 2) != 0 )
        {
          v25 = bottom;
        }
      }
      else
      {
        v25 = 0;
      }
    }
    v26 = v24 - v50;
    if ( v26 > 0 )
      *(_DWORD *)a2 += v26;
    v27 = v25 - v49;
    if ( v27 > 0 )
      *((_DWORD *)a2 + 1) += v27;
  }
  v28 = this[4];
  if ( v28 )
    DirectUI::Element::_UpdateDesiredSize(v28, (unsigned int)&v59, v61, (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v57);
  v29 = v61;
  if ( *(_DWORD *)a2 < v61 )
    v29 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v29;
  v30 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v30 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v30;
  return (struct tagSIZE)a2;
}
