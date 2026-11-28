/*
 * XREFs of DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___::OnStoryboardStatusChanged @ 0x1802D6D60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F64DC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F652C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___::OnStoryboardStatusChanged(
        wil::details::static_lazy<WindowManagementLogging> *pStoryboard,
        __int64 newStatus,
        __MIDL___MIDL_itf_UIAnimation_0000_0002_0001 __formal)
{
  IUIAnimationStoryboard2_vtbl *v5; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v7; // rcx
  IUIAnimationStoryboard2_vtbl *v8; // rcx
  void (*v9)(void); // rax
  IUIAnimationStoryboard2_vtbl *v10; // rcx
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-38h] BYREF

  if ( __formal == UI_ANIMATION_STORYBOARD_SCHEDULED )
  {
    spExtraDataUnknown.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
    if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IUnknown> *, _QWORD))(*(_QWORD *)newStatus + 136LL))(
           newStatus,
           &spExtraDataUnknown,
           0LL) >= 0 )
    {
      spExtraData.ptr_ = 0LL;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
             &spExtraDataUnknown,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraData) >= 0 )
        spExtraData.ptr_->HasAnimatedTransitions(spExtraData.ptr_);
      Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&spExtraData);
    }
    v5 = *(IUIAnimationStoryboard2_vtbl **)&pStoryboard->m_storage[16];
    if ( v5 )
      (*((void (__fastcall **)(IUIAnimationStoryboard2_vtbl *))v5->QueryInterface + 5))(v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
    return 0LL;
  }
  if ( __formal != UI_ANIMATION_STORYBOARD_FINISHED )
  {
    if ( ((__formal - 2) & 0xFFFFFFFD) != 0 )
      return 0LL;
    v10 = *(IUIAnimationStoryboard2_vtbl **)&pStoryboard->m_storage[16];
    if ( !v10 )
      return 0LL;
    v9 = (void (*)(void))*((_QWORD *)v10->QueryInterface + 7);
LABEL_18:
    v9();
    return 0LL;
  }
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       pStoryboard,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    TlgWrite(v7, asc_1805A83F2, 0LL, 0LL, 2u, &pData);
  v8 = *(IUIAnimationStoryboard2_vtbl **)&pStoryboard->m_storage[16];
  if ( v8 )
  {
    v9 = (void (*)(void))*((_QWORD *)v8->QueryInterface + 6);
    goto LABEL_18;
  }
  return 0LL;
}
