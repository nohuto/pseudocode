/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802D3310
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802D3D00 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802D3C1C (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     Template_pdddd @ 0x1802D3E2C (Template_pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(CInputHostLayout *this)
{
  CSRWLock *p_srwNotificationWorkQueueLock; // rsi
  unsigned __int64 celem; // r8
  HRESULT v4; // edi
  IHM_DISPLAY_MODE eIhmMode; // r14d
  unsigned __int64 v6; // rsi
  _QWORD *v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 i; // r14
  IPerWindowNotificationQueue *ptr; // rcx
  unsigned __int64 j; // r15
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  IHM_NOTIFICATION_DATA notificationData; // [rsp+40h] [rbp-19h]
  tagMSG msg; // [rsp+60h] [rbp+7h] BYREF
  int cRef; // [rsp+C0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThreadRef; // [rsp+C8h] [rbp+6Fh] BYREF

  p_srwNotificationWorkQueueLock = &this->_srwNotificationWorkQueueLock;
  AcquireSRWLockExclusive(&this->_srwNotificationWorkQueueLock.m_SRWLock);
  celem = this->_rgNotificationWorkQueue._celem;
  notificationData = *this->_rgNotificationWorkQueue._parray;
  if ( celem )
  {
    if ( celem != 1 )
      memmove(this->_rgNotificationWorkQueue._parray, &this->_rgNotificationWorkQueue._parray[1], 32 * celem - 32);
    --this->_rgNotificationWorkQueue._celem;
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  ReleaseSRWLockExclusive(&p_srwNotificationWorkQueueLock->m_SRWLock);
  if ( v4 >= 0 )
  {
    cRef = 0;
    spThreadRef.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
    v4 = SHCreateThreadRef(&cRef, &spThreadRef.ptr_);
    if ( v4 >= 0 )
    {
      if ( notificationData.notificationType == IHM_SHOWING )
      {
        eIhmMode = notificationData.eIhmMode;
        CInputHostLayout::_SubmitWindowNotificationTask(
          this,
          notificationData.hwndToNotify,
          notificationData.eIhmMode,
          spThreadRef.ptr_);
      }
      else
      {
        AcquireSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
        v6 = this->_rgPerWindowNotificationQueues._celem;
        v7 = 0LL;
        if ( v6 )
        {
          v8 = 8 * v6;
          if ( !is_mul_ok(v6, 8uLL) )
            v8 = -1LL;
          v7 = operator new[](v8, &std::nothrow);
          if ( v7 )
          {
            v4 = 0;
            for ( i = 0LL; i < v6; ++i )
            {
              ptr = this->_rgPerWindowNotificationQueues._parray[i].ptr_;
              v7[i] = ptr->GetWindow(ptr);
            }
          }
          else
          {
            v4 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
        eIhmMode = notificationData.eIhmMode;
        if ( v4 >= 0 )
        {
          for ( j = 0LL; j < v6; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(
              this,
              (HWND__ *)v7[j],
              notificationData.eIhmMode,
              spThreadRef.ptr_);
        }
        operator delete(v7);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
      while ( cRef > 0 )
        GetMessageW(&msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( eIhmMode == IDM_IMMERSIVE )
      {
        if ( notificationData.notificationType == IHM_SHOWING )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_pdddd(
              v12,
              &ImmersiveShell_InputHost_Showing_Stop,
              notificationData.hwndToNotify,
              notificationData.rcIHMPos.left,
              notificationData.rcIHMPos.top,
              notificationData.rcIHMPos.right,
              notificationData.rcIHMPos.bottom);
          v13 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_InputHost_Hiding_Stop);
          v13 = 17LL;
        }
        DwmpEndTransitionRequest(v13);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
  }
  return (unsigned int)v4;
}
