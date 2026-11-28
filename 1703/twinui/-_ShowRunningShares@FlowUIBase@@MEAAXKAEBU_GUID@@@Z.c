/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180409B30
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1804F4BF0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803EBFB4 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     Microsoft::WRL::Callback_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___ @ 0x18040558C (Microsoft--WRL--Callback_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1804063A0 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180409644 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180409AAC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18040B5C0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, unsigned int dwFlags, const _GUID *guidID)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r15
  DirectUI::Value *pv; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  _DWORD *Children; // rax
  _DWORD *v14; // rsi
  int v15; // r14d
  __int64 v16; // rbp
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  DirectUI::Element *v19; // r12
  ProgressTile *v20; // rax
  DirectUI::Element *v21; // rbx
  __int64 v22; // rcx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  FlowUIBase::_ShowRunningShares::__l5::<lambda_f2306420ec3f566119cedc3c3f9cc932> callback; // [rsp+20h] [rbp-58h] BYREF
  CValuePtr spvChildren; // [rsp+80h] [rbp+8h] BYREF
  const _GUID *v30; // [rsp+90h] [rbp+18h]

  v30 = guidID;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  this->_fFocusSet = 0;
  v9 = v8;
  if ( dwFlags )
  {
    FlowUIBase::_InitializeRunningShares(this);
    spvChildren._pv = 0LL;
    v11 = StrToID(L"ilProgress");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v12, &spvChildren);
    v14 = Children;
    if ( !Children )
      goto LABEL_20;
    v15 = *Children & 0xFFFFFFF;
    v16 = v15 - 1;
    if ( v15 - 1 >= 0 )
    {
      while ( 1 )
      {
        v17 = v14 + 2;
        if ( (*v14 & 0x10000000) != 0 )
          v18 = (_QWORD *)*v17;
        else
          v18 = v14 + 2;
        v19 = (DirectUI::Element *)v18[v16];
        if ( DirectUI::Element::GetLayoutPos(v19) == -3 )
          DirectUI::Element::Destroy(v19, 1);
        if ( (*v14 & 0x10000000) != 0 )
          v17 = (_QWORD *)*v17;
        v20 = element_cast<ProgressTile>((DirectUI::Element *)v17[v16]);
        v21 = v20;
        v22 = *(_QWORD *)&v20->_rsInfo.guidId.Data1 - *(_QWORD *)&v30->Data1;
        if ( !v22 )
          v22 = *(_QWORD *)v20->_rsInfo.guidId.Data4 - *(_QWORD *)v30->Data4;
        if ( !v22 )
          break;
        if ( --v16 < 0 )
          goto LABEL_19;
      }
      ProgressTile::ShowError(v20);
      v23 = StrToID(L"eErrorCancel");
      this->_peInitialFocus = DirectUI::Element::FindDescendent(v21, v23);
    }
LABEL_19:
    if ( !v15 )
    {
LABEL_20:
      v24 = StrToID(L"eNoRunningShare");
      v25 = DirectUI::Element::FindDescendent(this, v24);
      DirectUI::Element::SetLayoutPos(v25, -1);
      v26 = StrToID(L"eRunningShareList");
      v27 = DirectUI::Element::FindDescendent(this, v26);
      DirectUI::Element::SetLayoutPos(v27, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&spvChildren);
  }
  else
  {
    callback.__this = this;
    callback.peRunningSharesUI = v8;
    callback.peViewContainer = Descendent;
    Microsoft::WRL::Callback_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___(
      (Microsoft::WRL::ComPtr<IPopupEventHandler> *)&spvChildren,
      &callback);
    pv = spvChildren._pv;
    this->_spPopupWindow.ptr_->put_BackButtonEvent(this->_spPopupWindow.ptr_, (IPopupEventHandler *)spvChildren._pv);
    if ( pv )
      (*(void (__fastcall **)(DirectUI::Value *))(*(_QWORD *)pv + 16LL))(pv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ViewToRunningShares);
  FireContentTransition(Descendent, v9, 0LL);
  if ( !this->_peInitialFocus )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
