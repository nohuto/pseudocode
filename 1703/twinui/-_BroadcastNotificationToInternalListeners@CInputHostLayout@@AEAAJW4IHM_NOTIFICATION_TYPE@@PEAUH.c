/*
 * XREFs of ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D30BC
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D377C (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::_BroadcastNotificationToInternalListeners(
        CInputHostLayout *this,
        IHM_NOTIFICATION_TYPE type,
        HWND__ *hwndFocused,
        const tagRECT *prcIHM,
        IHM_DISPLAY_MODE eIhmMode)
{
  int CallbackArray; // ebx
  unsigned int v9; // edi
  int v10; // eax
  IInputHostLayoutChanges *ptr; // rcx
  unsigned int cListeners; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IInputHostLayoutChanges> spChanges; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spgclListeners; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rcIHM; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&rcIHM.left = 0LL;
  *(_QWORD *)&rcIHM.right = 0LL;
  if ( type == IHM_SHOWING )
    CopyRect(&rcIHM, prcIHM);
  spgclListeners.ptr_ = 0LL;
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_grlListeners, &spgclListeners.ptr_);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = spgclListeners.ptr_->GetCount(spgclListeners.ptr_, &cListeners);
    if ( CallbackArray >= 0 )
    {
      v9 = 0;
      CallbackArray = -2147023728;
      while ( v9 < cListeners )
      {
        spChanges.ptr_ = 0LL;
        if ( spgclListeners.ptr_->GetAt(
               spgclListeners.ptr_,
               v9,
               &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
               (void **)&spChanges) >= 0 )
        {
          if ( type == IHM_SHOWING )
          {
            v10 = spChanges.ptr_->InputHostShowing(spChanges.ptr_, hwndFocused, &rcIHM, eIhmMode);
LABEL_11:
            if ( v10 >= 0 )
              CallbackArray = v10;
            goto LABEL_13;
          }
          if ( type == IHM_HIDING )
          {
            v10 = spChanges.ptr_->InputHostHiding(spChanges.ptr_, hwndFocused, eIhmMode);
            goto LABEL_11;
          }
        }
LABEL_13:
        ptr = spChanges.ptr_;
        if ( spChanges.ptr_ )
        {
          spChanges.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        ++v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spgclListeners);
  return (unsigned int)CallbackArray;
}
