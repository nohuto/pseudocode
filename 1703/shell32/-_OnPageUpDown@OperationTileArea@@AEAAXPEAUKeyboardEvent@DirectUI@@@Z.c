/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802B0ABC
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802A7180 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1802B034C (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803CFCB8 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804B7CA0 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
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
  __int16 v19; // r13
  _DWORD *Children; // rax
  _DWORD *v21; // r15
  int v22; // ecx
  int v23; // edi
  __int64 v24; // r12
  _QWORD *v25; // rax
  _QWORD *v26; // rsi
  DirectUI::Element *v27; // rsi
  const struct tagSIZE *v28; // rax
  LONG v29; // r8d
  const struct tagPOINT **v30; // rcx
  int v31; // ebx
  _DWORD *v32; // rax
  _DWORD *v33; // rdi
  int v34; // ecx
  __int64 v35; // r12
  _DWORD *v36; // r15
  DirectUI::Element *v37; // r15
  const struct tagSIZE *v38; // rax
  __int16 v39; // bx
  struct DirectUI::Layout *Layout; // rax
  __int64 v41; // r9
  const struct tagPOINT *v42; // rax
  const struct tagPOINT *v43; // rdi
  int v44; // edx
  __int64 v45; // r8
  unsigned int v46; // r8d
  struct DirectUI::Element *v47; // rax
  CopyTileAnimationUtils *v48; // rcx
  struct DirectUI::Element *v49; // r8
  const struct tagSIZE *v50; // [rsp+40h] [rbp-59h]
  DirectUI::BaseScrollViewer *AncestorElement; // [rsp+48h] [rbp-51h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  struct DirectUI::Value *v53; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *v54; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v55; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Value *v56; // [rsp+70h] [rbp-29h] BYREF
  const struct tagPOINT *v57; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v58; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v59; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v60; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v61[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v60 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v56) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v58);
  v50 = Extent;
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v60);
  v11 = DirectUI::Element::GetExtent(ImmediateChild, &v59);
  y = Location->y;
  v54 = (const struct tagPOINT *)v11;
  if ( y >= YOffset && y + v11->cy <= YOffset + Extent->cy )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v61, ImmediateChild, 0LL);
    v13 = 14LL;
    if ( *((_WORD *)a2 + 16) != 34 )
      v13 = 12LL;
    v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                 this,
                                 ImmediateChild,
                                 v13,
                                 v61,
                                 0);
    v15 = v14;
    if ( v14 )
    {
      v55 = 0LL;
      v53 = 0LL;
      v16 = DirectUI::Element::GetLocation(v14, &v55);
      v17 = DirectUI::Element::GetExtent(v15, &v53);
      Extent = v50;
      if ( *((_WORD *)a2 + 16) == 34 )
        v18 = v16->y + v17->cy > YOffset + v50->cy;
      else
        v18 = v16->y < YOffset;
      CValuePtr::Release(&v53);
      CValuePtr::Release(&v55);
      if ( !v18 )
      {
        v19 = *((_WORD *)a2 + 16);
        v54 = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v54);
        v21 = Children;
        if ( Children )
        {
          v22 = *Children;
          v23 = -1;
          v24 = 0LL;
          if ( v19 != 34 )
            v23 = 0x7FFFFFFF;
          if ( (v22 & 0xFFFFFFF) != 0 )
          {
            v25 = Children + 2;
            do
            {
              if ( (v22 & 0x10000000) != 0 )
                v26 = (_QWORD *)*v25;
              else
                v26 = v25;
              v27 = (DirectUI::Element *)v26[v24];
              if ( v27 )
              {
                v53 = 0LL;
                v55 = 0LL;
                v57 = DirectUI::Element::GetLocation(v27, &v53);
                if ( v57->y >= (int)v56 )
                {
                  v28 = DirectUI::Element::GetExtent(v27, &v55);
                  v29 = v57->y;
                  if ( v29 + v28->cy <= v50->cy + (int)v56
                    && (*((_WORD *)a2 + 16) == 34 && v29 > v23 || *((_WORD *)a2 + 16) == 33 && v29 < v23) )
                  {
                    v6 = v27;
                    v23 = v57->y;
                  }
                }
                CValuePtr::Release(&v55);
                CValuePtr::Release(&v53);
              }
              v22 = *v21;
              v24 = (unsigned int)(v24 + 1);
              v25 = v21 + 2;
            }
            while ( (unsigned int)v24 < (*v21 & 0xFFFFFFFu) );
          }
        }
        v30 = &v54;
        goto LABEL_59;
      }
    }
    else
    {
      Extent = v50;
    }
    v11 = (const struct tagSIZE *)v54;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
    v31 = Location->y + v11->cy + Extent->cy + 1;
  else
    v31 = Location->y - Extent->cy - 2;
  v57 = 0LL;
  v32 = (_DWORD *)DirectUI::Element::GetChildren(this, &v57);
  v33 = v32;
  if ( !v32 || (v34 = *v32, v35 = 0LL, (*v32 & 0xFFFFFFF) == 0) )
  {
LABEL_45:
    DirectUI::NavReference::Init((DirectUI::NavReference *)v61, this, 0LL);
    v55 = 0LL;
    v39 = *((_WORD *)a2 + 16);
    Layout = DirectUI::Element::GetLayout(this, &v55);
    v41 = 12LL;
    if ( v39 != 34 )
      v41 = 14LL;
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                this,
                                0LL,
                                v41,
                                v61,
                                0);
    CValuePtr::Release(&v55);
    goto LABEL_48;
  }
  while ( 1 )
  {
    if ( (v34 & 0x10000000) != 0 )
      v36 = (_DWORD *)*((_QWORD *)v33 + 1);
    else
      v36 = v33 + 2;
    v37 = *(DirectUI::Element **)&v36[2 * v35];
    if ( !v37 )
      goto LABEL_44;
    v53 = 0LL;
    v56 = 0LL;
    v54 = DirectUI::Element::GetLocation(v37, &v53);
    if ( v31 >= v54->y )
    {
      v38 = DirectUI::Element::GetExtent(v37, &v56);
      if ( v31 < v54->y + v38->cy )
        break;
    }
    CValuePtr::Release(&v56);
    CValuePtr::Release(&v53);
LABEL_44:
    v34 = *v33;
    v35 = (unsigned int)(v35 + 1);
    if ( (unsigned int)v35 >= (*v33 & 0xFFFFFFFu) )
      goto LABEL_45;
  }
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v53);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v61, v37, 0LL);
  v45 = 12LL;
  if ( *((_WORD *)a2 + 16) != 34 )
    v45 = 14LL;
  v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                              this,
                              v37,
                              v45,
                              v61,
                              0);
LABEL_48:
  if ( v6 )
  {
    v54 = 0LL;
    v53 = 0LL;
    v42 = DirectUI::Element::GetLocation(v6, (struct DirectUI::Value **)&v54);
    v43 = v42;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( DirectUI::Element::GetExtent(v6, &v53)->cy + v42->y - v50->cy >= 0 )
        v44 = DirectUI::Element::GetExtent(v6, &v53)->cy + v43->y - v50->cy;
      else
        v44 = 0;
    }
    else
    {
      v44 = v42->y;
    }
    DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v44);
    CValuePtr::Release(&v53);
    CValuePtr::Release((DirectUI::Value **)&v54);
  }
  v30 = &v57;
LABEL_59:
  CValuePtr::Release((DirectUI::Value **)v30);
  if ( v6 )
  {
    v46 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
      v46 = 12;
    v47 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v46, KeyFocusedElement);
    if ( v47 )
    {
      LOBYTE(v48) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v48, (bool)v47, v49);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v58);
  CValuePtr::Release(&v59);
  CValuePtr::Release(&v60);
}
