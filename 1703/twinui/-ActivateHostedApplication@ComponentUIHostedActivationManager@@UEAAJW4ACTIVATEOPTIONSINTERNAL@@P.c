/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x18038AA40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038BAE0 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        ComponentUIHostedActivationManager *this,
        unsigned int aoi,
        const tagRECT *position,
        const wchar_t *appID,
        wchar_t *contractID,
        IUnknown *activatedEventArgs)
{
  __int128 v6; // xmm0
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_contractId; // rbp
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  HRESULT v14; // eax
  unsigned int v15; // esi
  unsigned int v17; // edx
  void *v18; // rcx
  HRESULT v19; // ebx
  unsigned int v20; // edx
  unsigned __int64 v21; // [rsp+20h] [rbp-18h]
  unsigned __int64 v22; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (__int128)*position;
  p_m_contractId = &this->m_contractId;
  this->m_componentSiteId.Data1 = aoi;
  *(_OWORD *)&this->refCount_.refCount = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_contractId);
  v12 = -1LL;
  p_m_contractId->_cchStringData = -1LL;
  v13 = -1LL;
  p_m_contractId->_cchStringDataCapacity = -1LL;
  do
    ++v13;
  while ( appID[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, appID, v13, v21, &p_m_contractId->_pszStringData);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x72u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v14);
    return v15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->m_dXGIDevice);
  this->m_activatedEventArgs.ptr_ = (IInspectable *)-1LL;
  this->m_splashScreenShownEvent._obj = (void *)-1LL;
  do
    ++v12;
  while ( contractID[v12] );
  v19 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, contractID, v12, v22, (wchar_t **)&this->m_dXGIDevice);
  if ( v19 < 0 )
  {
    v20 = 115;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v19);
    return (unsigned int)v19;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&this->m_componentSitePicker);
  v19 = activatedEventArgs->QueryInterface(
          activatedEventArgs,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (void **)&this->m_componentSitePicker.ptr_);
  if ( v19 < 0 )
  {
    v20 = 118;
    goto LABEL_9;
  }
  v19 = ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)((char *)this - 24));
  if ( v19 < 0 )
  {
    v20 = 119;
    goto LABEL_9;
  }
  v19 = IUnknown_SetSite((IUnknown *)this->m_splashScreenVisualHelper._Myptr, 0LL);
  if ( v19 < 0 )
  {
    v20 = 125;
    goto LABEL_9;
  }
  return 0LL;
}
