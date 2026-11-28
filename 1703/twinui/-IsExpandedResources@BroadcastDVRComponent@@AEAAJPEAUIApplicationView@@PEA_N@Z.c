/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180063744
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EE010 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x1800B1320 (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A31DC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        bool *pfIsExpanded)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rcx
  const wchar_t *v10; // rax
  int v11; // r9d
  __int16 v12; // dx
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  wchar_t *pszStringData; // rcx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appPfn; // [rsp+68h] [rbp-A0h] BYREF
  void **pCapabilitySids; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING capabilityString; // [rsp+88h] [rbp-80h] BYREF
  wil::details::ScopeExitFn<<lambda_f5bb936b1b8c681d3e903b0b9fce9520> > cleanup; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+B0h] [rbp-58h]
  IApplicationView *v25; // [rsp+B8h] [rbp-50h]
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int8 capabilitySidBuffer[48]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int8 capabilityGroupSidBuffer[44]; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+160h] [rbp+58h]

  *(_QWORD *)capabilitySidBuffer = -2LL;
  *pfIsExpanded = 0;
  v25 = pView;
  if ( pView )
    pView->AddRef(pView);
  appPfn._pszStringData = 0LL;
  if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&appPfn) < 0 )
  {
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  spWinRTView.ptr_ = 0LL;
  v5 = (*(__int64 (__fastcall **)(wchar_t *, Microsoft::WRL::ComPtr<IWinRTApplicationView> *))(*(_QWORD *)appPfn._pszStringData
                                                                                             + 24LL))(
         appPfn._pszStringData,
         &spWinRTView);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6F6u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v5);
  }
  else
  {
    appPfn._cchStringData = 0LL;
    appPfn._cchStringDataCapacity = -1LL;
    pCapabilitySids = (void **)-1LL;
    v7 = ((__int64 (__fastcall *)(IWinRTApplicationView *, _QWORD, unsigned __int64 *))spWinRTView.ptr_->__vftable[3].GetApplication)(
           spWinRTView.ptr_,
           0LL,
           &appPfn._cchStringData);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6F9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v7);
    }
    else
    {
      *(_QWORD *)&capabilityString.Length = 0LL;
      LODWORD(spImmersiveApp.ptr_) = 0;
      exitFunctor.__this = (SttExperienceManager *const)&capabilityString;
      exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&spImmersiveApp;
      wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
        (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&cleanup.m_exitFunctor.ulCapabilitySidsCount,
        &exitFunctor);
      v8 = QueryApplicationCapabilities(
             appPfn._cchStringData,
             &capabilityString,
             &spImmersiveApp,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x712u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v8);
      }
      else
      {
        LODWORD(capabilityString.Buffer) = 0;
        cleanup.m_exitFunctor.pCapabilitySids = 0LL;
        v9 = 0x7FFFLL;
        v10 = L"expandedResources";
        do
        {
          if ( !*v10 )
            break;
          ++v10;
          --v9;
        }
        while ( v9 );
        v11 = v9 == 0 ? 0xC000000D : 0;
        if ( v9 )
          v12 = 0x7FFF - v9;
        else
          v12 = 0;
        if ( v9 )
        {
          LOWORD(capabilityString.Buffer) = 2 * v12;
          WORD1(capabilityString.Buffer) = 2 * v12 + 2;
          cleanup.m_exitFunctor.pCapabilitySids = (void ***)L"expandedResources";
          v13 = RtlDeriveCapabilitySidsFromName(
                  (PUNICODE_STRING)&capabilityString.Buffer,
                  &capabilityGroupSidBuffer[8],
                  &capabilitySidBuffer[8]);
          if ( v13 >= 0 )
          {
            v14 = 0;
            if ( LODWORD(spImmersiveApp.ptr_) )
            {
              while ( !EqualSid(*(PSID *)(*(_QWORD *)&capabilityString.Length + 8LL * v14), &capabilitySidBuffer[8]) )
              {
                if ( ++v14 >= LODWORD(spImmersiveApp.ptr_) )
                  goto LABEL_17;
              }
              *pfIsExpanded = 1;
            }
LABEL_17:
            if ( LOBYTE(spView.ptr_) )
            {
              LOBYTE(spView.ptr_) = 0;
              lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
            goto LABEL_20;
          }
          v11 = v13;
          v17 = 1827;
        }
        else
        {
          v17 = 1816;
        }
        v6 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               v17,
               "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
               v11);
      }
      if ( LOBYTE(spView.ptr_) )
      {
        LOBYTE(spView.ptr_) = 0;
        lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
LABEL_21:
  pszStringData = appPfn._pszStringData;
  if ( appPfn._pszStringData )
  {
    appPfn._pszStringData = 0LL;
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszStringData + 16LL))(pszStringData);
  }
  v25 = 0LL;
  pView->Release(pView);
  return v6;
}
