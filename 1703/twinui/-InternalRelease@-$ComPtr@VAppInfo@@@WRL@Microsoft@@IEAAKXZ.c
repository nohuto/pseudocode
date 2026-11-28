/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF828
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803DFD80 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803E1824 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803E197C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1803E4260 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803E56AC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1803E6BB8 (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803E9D98 (--1CAccountWidget@@MEAA@XZ.c)
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1804ED3C0 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GAppInfo@@AEAAPEAXI@Z @ 0x1804EB834 (--_GAppInfo@@AEAAPEAXI@Z.c)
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
