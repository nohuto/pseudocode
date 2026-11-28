/*
 * XREFs of ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802D57A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1802D49C0 (-CalculatePointFromRect@JointResize@@AEAA-AUtagPOINT@@UtagRECT@@@Z.c)
 *     ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z @ 0x1802D4C78 (-ComputeExtendedViewRect@JointResize@@AEAA-AUtagRECT@@PEAUIApplicationView@@U2@@Z.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802D5D9C (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1802D5EC4 (-UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowSizeUpdated(JointResize *this, tagRECT *windowRect)
{
  JointResize *v4; // rsi
  int ptr; // edx
  int v6; // eax
  unsigned __int64 x; // rcx
  int v8; // r8d
  int ptr_high; // edx
  int y; // eax
  IApplicationView *v11; // r8
  tagRECT *v12; // rax
  HRESULT updated; // eax
  const tagPOINT *v14; // rax
  JointResize *v15; // rcx
  IWindowManagementEvents *v16; // rcx
  IApplicationViewCollection *v17; // r8
  IPriviledgedPositioner *v18; // rdx
  tagRECT v19; // [rsp+20h] [rbp-20h] BYREF
  tagRECT v20; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  tagPOINT position; // [rsp+50h] [rbp+10h] BYREF

  if ( LOBYTE(this->m_settingsCache.ptr_)
    && this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveRawInputKeyboardNotification::IUnknown::__vftable )
  {
    v4 = (JointResize *)((char *)this - 64);
    v19 = *windowRect;
    JointResize::CalculatePointFromRect((JointResize *)((char *)this - 64), (const tagRECT *)&position, &v19.left);
    ptr = (int)this->m_secondaryView.ptr_;
    v6 = ptr;
    x = (unsigned int)position.x;
    v8 = (int)this->m_hideTimer.ptr_;
    if ( position.x > ptr )
      v6 = position.x;
    if ( v6 >= v8 )
    {
      x = (unsigned int)v8;
      position.x = (int)this->m_hideTimer.ptr_;
    }
    else if ( position.x <= ptr )
    {
      x = (unsigned int)ptr;
      position.x = (int)this->m_secondaryView.ptr_;
    }
    ptr_high = HIDWORD(this->m_secondaryView.ptr_);
    y = ptr_high;
    if ( position.y > ptr_high )
      y = position.y;
    if ( y >= SHIDWORD(this->m_hideTimer.ptr_) )
    {
      position.y = HIDWORD(this->m_hideTimer.ptr_);
    }
    else if ( position.y <= ptr_high )
    {
      position.y = HIDWORD(this->m_secondaryView.ptr_);
    }
    if ( (_DWORD)x != LODWORD(this->m_jointResizeAcc.ptr_) )
    {
      v11 = (IApplicationView *)this->m_priviledgedPositioner.ptr_;
      this->m_jointResizeAcc.ptr_ = (IJointResizeAcc *)position;
      v19 = *windowRect;
      v12 = JointResize::ComputeExtendedViewRect((JointResize *)x, &v20, v11, &v19);
      *windowRect = *v12;
      v19 = *v12;
      updated = JointResize::UpdateDropFeedback(v4, &v19);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x13Fu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", updated);
      v19 = *windowRect;
      v14 = (const tagPOINT *)JointResize::CalculatePointFromRect(v4, (const tagRECT *)&position, &v19.left);
      JointResize::UpdateGhostDivider(v15, *v14);
      if ( !this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[56] )
      {
        v16 = this->m_windowManagementEvents.ptr_;
        v17 = this->m_viewCollection.ptr_;
        v18 = this->m_priviledgedPositioner.ptr_;
        this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[56] = 1;
        ((void (__fastcall *)(IWindowManagementEvents *, IPriviledgedPositioner *, IApplicationViewCollection *))v16->UnregisterArrangement)(
          v16,
          v18,
          v17);
      }
    }
  }
}
