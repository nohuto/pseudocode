/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801E5C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180042AF0 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180042B18 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801E6940 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801E6D94 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this)
{
  CBackstackManager *v2; // r14
  int ImmersiveAppArray; // esi
  unsigned int i; // edi
  IImmersiveApplicationArray *ptr; // rbx
  CBackstackManager *v6; // rcx
  unsigned int cApps; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppList; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Start);
  spAppList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppList);
  v2 = (CBackstackManager *)((char *)this - 72);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray(
                        (CBackstackManager *)((char *)this - 72),
                        &spAppList.ptr_);
  if ( ImmersiveAppArray >= 0 )
  {
    spAppList.ptr_->GetCount(spAppList.ptr_, &cApps);
    for ( i = 0; i < cApps; ++i )
    {
      spApp.ptr_ = 0LL;
      ptr = spAppList.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      if ( ptr->GetAt(ptr, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(spApp.ptr_, &BackstackHelpers::s_FILETIME_MIN)
        && !CBackstackManager::_IsAppVisible(v6, spApp.ptr_) )
      {
        CBackstackManager::_RemoveApp(v2, spApp.ptr_, 1);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppList);
  return (unsigned int)ImmersiveAppArray;
}
