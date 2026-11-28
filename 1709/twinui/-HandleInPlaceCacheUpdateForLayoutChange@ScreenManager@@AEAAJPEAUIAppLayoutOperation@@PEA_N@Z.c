/*
 * XREFs of ?HandleInPlaceCacheUpdateForLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x18042682C
 * Callers:
 *     ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180426240 (-AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ScreenManager::HandleInPlaceCacheUpdateForLayoutChange(
        ScreenManager *this,
        IAppLayoutOperation *operation,
        bool *handled)
{
  bool v3; // zf
  ScreenManager::CacheEntry *parray; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  IAppLayout *ptr; // rbx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> oldLayout; // [rsp+50h] [rbp+30h] BYREF

  v3 = this->m_cache._celem == 0;
  *handled = 0;
  if ( !v3 )
  {
    parray = this->m_cache._parray;
    oldLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldLayout);
    v7 = operation->GetOldAppLayout(operation, (IAppLayout **)&oldLayout);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x122u,
        "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
        v7);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldLayout);
      return v8;
    }
    newLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
    v9 = operation->GetNewAppLayout(operation, (IAppLayout **)&newLayout);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 292;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
        v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
      goto LABEL_11;
    }
    if ( parray->newLayout.ptr_->IsEqual(parray->newLayout.ptr_, oldLayout.ptr_, ALCF_NORMAL)
      && newLayout.ptr_->IsEqual(newLayout.ptr_, oldLayout.ptr_, ALCF_APPS) )
    {
      ptr = newLayout.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parray->newLayout);
      v9 = ptr->Clone(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&parray->newLayout.ptr_);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = 300;
        goto LABEL_10;
      }
      *handled = 1;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldLayout);
  }
  return 0LL;
}
