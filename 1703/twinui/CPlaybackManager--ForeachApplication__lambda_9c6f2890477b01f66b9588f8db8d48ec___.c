/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___ @ 0x1800FE0EC
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800804C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x180184F40 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x1800808D0 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___(
        const wchar_t *pszAppId,
        CPlaybackManager::ComputeAggregateApplicationState::__l2::<lambda_9c6f2890477b01f66b9588f8db8d48ec> *fn,
        IImmersiveApplication *a3)
{
  __int64 v3; // rbx
  int i; // ebx
  unsigned int v7; // edi
  IObjectArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-10h] BYREF
  unsigned int cApps; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+78h] [rbp+38h] BYREF

  v3 = *((_QWORD *)pszAppId + 21);
  if ( v3 )
  {
    spAppArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
    i = (*(__int64 (__fastcall **)(__int64, CPlaybackManager::ComputeAggregateApplicationState::__l2::<lambda_9c6f2890477b01f66b9588f8db8d48ec> *, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v3 + 40LL))(
          v3,
          fn,
          &spAppArray);
    if ( i >= 0 )
    {
      v7 = 0;
      for ( i = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps); i >= 0; ++v7 )
      {
        if ( v7 >= cApps )
          break;
        spApp.ptr_ = 0LL;
        ptr = spAppArray.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        i = ptr->GetAt(ptr, v7, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_);
        if ( i >= 0 )
          i = lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator()(a3, (__int64)spApp.ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
