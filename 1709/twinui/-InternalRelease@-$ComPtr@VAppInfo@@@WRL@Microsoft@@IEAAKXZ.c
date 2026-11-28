/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AA118
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803AA680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803AC114 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803AC26C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1803AEBB0 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803AFFAC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1803B14D8 (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803B4818 (--1CAccountWidget@@MEAA@XZ.c)
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1804B1340 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GAppInfo@@AEAAPEAXI@Z @ 0x1804AF79C (--_GAppInfo@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(Microsoft::WRL::ComPtr<AppInfo> *this)
{
  __int64 result; // rax
  AppInfo *ptr; // rcx
  unsigned __int32 v4; // ebx

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    v4 = _InterlockedDecrement(&ptr->_cRef);
    if ( !v4 )
      AppInfo::`scalar deleting destructor'(ptr, (unsigned int)this);
    return v4;
  }
  return result;
}
