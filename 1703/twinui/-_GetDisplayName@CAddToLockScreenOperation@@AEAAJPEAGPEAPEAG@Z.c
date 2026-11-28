/*
 * XREFs of ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802FAB10
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA2C0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA754 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802FA9F4 (-_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_GetDisplayName(
        CAddToLockScreenOperation *this,
        wchar_t *pszAppUserModelId,
        wchar_t **ppszDisplayName)
{
  HRESULT v5; // ebx
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+40h] [rbp+8h] BYREF

  *ppszDisplayName = 0LL;
  spsiApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiApp);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppUserModelId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsiApp.ptr_);
  if ( v5 < 0 || (v5 = spsiApp.ptr_->GetString(spsiApp.ptr_, &PKEY_Tile_LongDisplayName, ppszDisplayName), v5 < 0) )
    *ppszDisplayName = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiApp);
  return (unsigned int)v5;
}
