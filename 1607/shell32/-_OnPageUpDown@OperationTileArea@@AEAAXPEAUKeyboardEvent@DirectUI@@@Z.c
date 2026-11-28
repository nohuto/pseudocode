/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18034B184
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180346B40 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18008C534 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18034ABE4 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 */

void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rdi
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r15d
  const struct tagSIZE *Extent; // r12
  const struct tagPOINT *Location; // r13
  const struct tagSIZE *v11; // rax
  LONG y; // edx
  __int64 v13; // r8
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // r12
  const struct tagPOINT *v16; // rdi
  const struct tagSIZE *v17; // rax
  bool v18; // di
  int v19; // edi
  _DWORD *Children; // rax
  _DWORD *v21; // r15
  int v22; // ecx
  __int64 v23; // r12
  _QWORD *v24; // rax
  _QWORD *v25; // rsi
  DirectUI::Element *v26; // rsi
  const struct tagSIZE *v27; // rax
  LONG v28; // r8d
  const struct tagPOINT **v29; // rcx
  int v30; // ebx
  _DWORD *v31; // rax
  _DWORD *v32; // rdi
  int v33; // ecx
  __int64 v34; // r12
  _DWORD *v35; // r15
  DirectUI::Element *v36; // r15
  const struct tagSIZE *v37; // rax
  unsigned int v38; // ebx
  struct DirectUI::Layout *Layout; // rax
  const struct tagPOINT *v40; // rax
  const struct tagPOINT *v41; // rdi
  int v42; // edx
  __int64 v43; // r8
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  const struct tagSIZE *v48; // [rsp+40h] [rbp-59h]
  DirectUI::BaseScrollViewer *AncestorElement; // [rsp+48h] [rbp-51h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  struct DirectUI::Value *v51; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *v52; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v53; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Value *v54; // [rsp+70h] [rbp-29h] BYREF
  const struct tagPOINT *v55; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v56; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v57; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v58; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v59[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v54) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v56);
  v48 = Extent;
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v58);
  v11 = DirectUI::Element::GetExtent(ImmediateChild, &v57);
  y = Location->y;
  v52 = (const struct tagPOINT *)v11;
  if ( y >= YOffset && y + v11->cy <= YOffset + Extent->cy )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v59, ImmediateChild, 0LL);
    v13 = 12LL;
    if ( *((_WORD *)a2 + 16) == 34 )
      v13 = 14LL;
    v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                 this,
                                 ImmediateChild,
                                 v13,
                                 v59,
                                 0);
    v15 = v14;
    if ( v14 )
    {
      v53 = 0LL;
      v51 = 0LL;
      v16 = DirectUI::Element::GetLocation(v14, &v53);
      v17 = DirectUI::Element::GetExtent(v15, &v51);
      Extent = v48;
      if ( *((_WORD *)a2 + 16) == 34 )
        v18 = v16->y + v17->cy > YOffset + v48->cy;
      else
        v18 = v16->y < YOffset;
      CValuePtr::Release(&v51);
      CValuePtr::Release(&v53);
      if ( !v18 )
      {
        v19 = 0x7FFFFFFF;
        if ( *((_WORD *)a2 + 16) == 34 )
          v19 = -1;
        v52 = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v52);
        v21 = Children;
        if ( Children )
        {
          v22 = *Children;
          v23 = 0LL;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            v24 = Children + 2;
            do
            {
              if ( (v22 & 0x10000000) != 0 )
                v25 = (_QWORD *)*v24;
              else
                v25 = v24;
              v26 = (DirectUI::Element *)v25[v23];
              if ( v26 )
              {
                v51 = 0LL;
                v53 = 0LL;
                v55 = DirectUI::Element::GetLocation(v26, &v51);
                if ( v55->y >= (int)v54 )
                {
                  v27 = DirectUI::Element::GetExtent(v26, &v53);
                  v28 = v55->y;
                  if ( v28 + v27->cy <= v48->cy + (int)v54
                    && (*((_WORD *)a2 + 16) == 34 && v28 > v19 || *((_WORD *)a2 + 16) == 33 && v28 < v19) )
                  {
                    v6 = v26;
                    v19 = v55->y;
                  }
                }
                CValuePtr::Release(&v53);
                CValuePtr::Release(&v51);
              }
              v22 = *v21;
              v23 = (unsigned int)(v23 + 1);
              v24 = v21 + 2;
            }
            while ( (unsigned int)v23 < (*v21 & 0xFFFFFFFu) );
          }
        }
        v29 = &v52;
        goto LABEL_59;
      }
    }
    else
    {
      Extent = v48;
    }
    v11 = (const struct tagSIZE *)v52;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
    v30 = Location->y + v11->cy + Extent->cy + 1;
  else
    v30 = Location->y - Extent->cy - 2;
  v55 = 0LL;
  v31 = (_DWORD *)DirectUI::Element::GetChildren(this, &v55);
  v32 = v31;
  if ( !v31 || (v33 = *v31, v34 = 0LL, (*v31 & 0xFFFFFFF) == 0) )
  {
LABEL_45:
    DirectUI::NavReference::Init((DirectUI::NavReference *)v59, this, 0LL);
    v53 = 0LL;
    v38 = 14;
    if ( *((_WORD *)a2 + 16) == 34 )
      v38 = 12;
    Layout = DirectUI::Element::GetLayout(this, &v53);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                this,
                                0LL,
                                v38,
                                v59,
                                0);
    CValuePtr::Release(&v53);
    goto LABEL_48;
  }
  while ( 1 )
  {
    if ( (v33 & 0x10000000) != 0 )
      v35 = (_DWORD *)*((_QWORD *)v32 + 1);
    else
      v35 = v32 + 2;
    v36 = *(DirectUI::Element **)&v35[2 * v34];
    if ( !v36 )
      goto LABEL_44;
    v51 = 0LL;
    v54 = 0LL;
    v52 = DirectUI::Element::GetLocation(v36, &v51);
    if ( v30 >= v52->y )
    {
      v37 = DirectUI::Element::GetExtent(v36, &v54);
      if ( v30 < v52->y + v37->cy )
        break;
    }
    CValuePtr::Release(&v54);
    CValuePtr::Release(&v51);
LABEL_44:
    v33 = *v32;
    v34 = (unsigned int)(v34 + 1);
    if ( (unsigned int)v34 >= (*v32 & 0xFFFFFFFu) )
      goto LABEL_45;
  }
  CValuePtr::Release(&v54);
  CValuePtr::Release(&v51);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v59, v36, 0LL);
  v43 = 14LL;
  if ( *((_WORD *)a2 + 16) == 34 )
    v43 = 12LL;
  v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                              this,
                              v36,
                              v43,
                              v59,
                              0);
LABEL_48:
  if ( v6 )
  {
    v52 = 0LL;
    v51 = 0LL;
    v40 = DirectUI::Element::GetLocation(v6, (struct DirectUI::Value **)&v52);
    v41 = v40;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( v40->y + DirectUI::Element::GetExtent(v6, &v51)->cy - v48->cy >= 0 )
        v42 = DirectUI::Element::GetExtent(v6, &v51)->cy + v41->y - v48->cy;
      else
        v42 = 0;
    }
    else
    {
      v42 = v40->y;
    }
    DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v42);
    CValuePtr::Release(&v51);
    CValuePtr::Release((DirectUI::Value **)&v52);
  }
  v29 = &v55;
LABEL_59:
  CValuePtr::Release((DirectUI::Value **)v29);
  if ( v6 )
  {
    v44 = 12;
    if ( *((_WORD *)a2 + 16) == 34 )
      v44 = 14;
    v45 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xE, v6, v44, KeyFocusedElement);
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, v45, v47);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v57);
  CValuePtr::Release(&v58);
}
