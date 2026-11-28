/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180190AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18008C534 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180344564 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x18034466C (--$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18034ABE4 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 */

void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rsi
  int v5; // r12d
  unsigned int v6; // ebx
  struct DirectUI::Layout *v7; // rax
  struct DirectUI::Element *v8; // rax
  OperationTileArea *v9; // rcx
  DirectUI::Value **v10; // rcx
  struct DirectUI::Element *ImmediateChild; // rbx
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Element *v13; // rax
  OperationTileArea *v14; // rcx
  DirectUI::Element *v15; // rax
  struct DirectUI::Element *AncestorElement; // rax
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  __int64 v19; // rsi
  unsigned __int16 ID; // bx
  DirectUI::Element *v21; // rbx
  bool Selected; // al
  __int64 (__fastcall *v23)(char *); // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Value *v24; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v25[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v26[24]; // [rsp+68h] [rbp+Fh] BYREF

  v23 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_QWORD *)a2 + 1, &v23) )
  {
    v23 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v23) )
      goto LABEL_3;
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_3;
    v19 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
      goto LABEL_3;
    v21 = (DirectUI::Element *)element_cast<CheckboxElement>(v19);
    Selected = DirectUI::Element::GetSelected(v21);
    DirectUI::Element::SetSelected(v21, !Selected);
    goto LABEL_29;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
      goto LABEL_3;
    ImmediateChild = DirectUI::Element::GetImmediateChild(this, *(struct DirectUI::Element **)a2);
    DirectUI::NavReference::Init((DirectUI::NavReference *)v26, *(struct DirectUI::Element **)a2, 0LL);
    v23 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v23);
    v13 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, struct DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                        Layout,
                                        this,
                                        ImmediateChild,
                                        *((unsigned int *)a2 + 8),
                                        v26,
                                        0);
    if ( v13 )
    {
      v4 = OperationTileArea::_NavigateToTile(v14, v13, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v15 = (DirectUI::Element *)element_cast<OperationTileElement>(ImmediateChild);
      *((_BYTE *)v15 + 192) = 1;
      DirectUI::Element::EnsureVisible(v15);
    }
    v10 = (DirectUI::Value **)&v23;
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v25, this, 0LL);
    v24 = 0LL;
    v5 = 14;
    v6 = 12;
    if ( *((_DWORD *)a2 + 8) == 3 )
      v6 = 14;
    v7 = DirectUI::Element::GetLayout(this, &v24);
    v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)v7 + 56LL))(
                                       v7,
                                       this,
                                       0LL,
                                       v6,
                                       v25,
                                       0);
    if ( v8 )
    {
      if ( *((_DWORD *)a2 + 8) == 3 )
        v5 = 12;
      v4 = OperationTileArea::_NavigateToTile(v9, v8, v5, *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    v10 = &v24;
  }
  CValuePtr::Release(v10);
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      AncestorElement = _FindAncestorElement(v4, OperationTileElement::s_pClassInfo);
      if ( AncestorElement )
        *((_BYTE *)AncestorElement + 192) = 1;
      LOBYTE(v17) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v17, v4, v18);
    }
LABEL_29:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
