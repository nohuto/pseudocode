/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057B30
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000DD14 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800156D0 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800577D8 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180057910 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057EC0 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800580C0 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18005816C (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        CBackstackManager *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *hwnd)
{
  unsigned int v4; // esi
  int (__fastcall ***v9)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> *); // rcx
  HRESULT (__fastcall *ApplicationChanged)(IImmersiveApplicationNotification *, IImmersiveApplication *, IMM_APP_CHANGED, HWND__ *); // rax
  IImmersiveApplicationNotification *ptr; // rcx
  HRESULT updated; // eax
  _FILETIME pft; // [rsp+30h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> spNotification; // [rsp+60h] [rbp+8h] BYREF
  IImmersiveApplication *key; // [rsp+68h] [rbp+10h] BYREF

  key = pChangedApplication;
  v4 = 0;
  if ( !LODWORD(this->_rgPublish._parray) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> *))&this->gap10;
  spNotification.ptr_ = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &spNotification) >= 0 )
  {
    ApplicationChanged = spNotification.ptr_->ApplicationChanged;
    if ( (char *)ApplicationChanged == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(
        (CSwitcherNotificationService *)spNotification.ptr_,
        pChangedApplication,
        changes,
        hwnd);
    else
      ApplicationChanged(spNotification.ptr_, pChangedApplication, changes, hwnd);
  }
  switch ( changes )
  {
    case IAC_FOREGROUND:
      goto LABEL_14;
    case IAC_STARTED:
      updated = CBackstackManager::_HandleAppStarted((CBackstackManager *)((char *)this - 104), pChangedApplication);
      goto LABEL_15;
    case IAC_SHOWN:
LABEL_14:
      updated = CBackstackManager::_UpdateAppTimestamp(
                  (CBackstackManager *)((char *)this - 104),
                  pChangedApplication,
                  1);
LABEL_15:
      v4 = updated;
      goto LABEL_11;
  }
  if ( changes <= IAC_SHOWN )
    goto LABEL_11;
  if ( changes > IAC_CLOSED )
  {
    if ( changes != IAC_FORGOTTEN )
      goto LABEL_11;
    CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_rgPublish._celemCapacity,
      &key);
    updated = CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 104), pChangedApplication, 0);
    goto LABEL_15;
  }
  BackstackHelpers::GetBackstackTimestampForApp(pChangedApplication, &pft);
  if ( !CompareFileTime(&pft, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    updated = BackstackHelpers::SetBackstackTimestampForApp(pChangedApplication, &SystemTimeAsFileTime);
    goto LABEL_15;
  }
LABEL_11:
  ptr = spNotification.ptr_;
  if ( spNotification.ptr_ )
  {
    spNotification.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
