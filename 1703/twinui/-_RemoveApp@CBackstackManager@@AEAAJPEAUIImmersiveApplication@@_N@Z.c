/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180042B18
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180022250 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801E5C40 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180042930 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(CBackstackManager *this, IImmersiveApplication *pApp, bool fNotifyIAM)
{
  IUnknown *ptr; // rcx
  wchar_t *psz; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rcx
  IApplicationViewCollection *v9; // rcx
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+48h] [rbp+28h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(this, pApp, SRR_PRUNED, fNotifyIAM);
  ptr = this->_spunkSite.ptr_;
  spAppViewCollection.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         ptr,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&spAppViewCollection.ptr_) >= 0 )
  {
    spszAppId._psz = 0LL;
    if ( spAppViewCollection.ptr_->GetViewForApplication(
           spAppViewCollection.ptr_,
           pApp,
           (IApplicationView **)&spszAppId) >= 0 )
      (*(void (__fastcall **)(wchar_t *, _QWORD))(*(_QWORD *)spszAppId._psz + 200LL))(spszAppId._psz, 0LL);
    psz = spszAppId._psz;
    if ( spszAppId._psz )
    {
      spszAppId._psz = 0LL;
      (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)psz + 16LL))(psz);
    }
  }
  v7 = BackstackHelpers::SetBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MIN);
  if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    spszAppId._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      Template_z(v8, &BackstackManager_RemoveApp_Info, spszAppId._psz);
    }
    CoTaskMemFree(spszAppId._psz);
  }
  v9 = spAppViewCollection.ptr_;
  if ( spAppViewCollection.ptr_ )
  {
    spAppViewCollection.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v7;
}
