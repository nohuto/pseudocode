/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180009510
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x1800097B4 (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009B54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        bool *pfIsExpanded)
{
  __int64 v4; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void **v7; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // rax
  int v12; // r9d
  __int16 v13; // dx
  NTSTATUS v14; // eax
  int v15; // ebx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+58h] [rbp-B0h] BYREF
  void **pCapabilitySids; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING capabilityString; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appPfn; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+98h] [rbp-70h]
  wil::details::ScopeExitFn<<lambda_f5bb936b1b8c681d3e903b0b9fce9520> > cleanup; // [rsp+A0h] [rbp-68h] BYREF
  char v25; // [rsp+B8h] [rbp-50h]
  __int128 v26; // [rsp+C0h] [rbp-48h]
  unsigned __int8 capabilitySidBuffer[48]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int8 capabilityGroupSidBuffer[44]; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]

  *(_QWORD *)capabilitySidBuffer = -2LL;
  *pfIsExpanded = 0;
  cleanup.m_exitFunctor.pCapabilitySids = (void ***)pView;
  if ( pView )
    pView->AddRef(pView);
  *(_QWORD *)&capabilityString.Length = 0LL;
  if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
         (Microsoft::WRL::ComPtr<IApplicationView> *)&cleanup,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&capabilityString) >= 0 )
  {
    pCapabilitySids = 0LL;
    v4 = *(_QWORD *)&capabilityString.Length;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pCapabilitySids);
    v5 = (*(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v4 + 24LL))(v4, &pCapabilitySids);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x797u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5);
    }
    else
    {
      appPfn._cchStringData = 0LL;
      appPfn._cchStringDataCapacity = 0LL;
      spView.ptr_ = 0LL;
      v7 = pCapabilitySids;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
      appPfn._cchStringDataCapacity = -1LL;
      spView.ptr_ = (IApplicationView *)-1LL;
      v8 = (*((__int64 (__fastcall **)(void **, _QWORD, unsigned __int64 *))*v7 + 15))(v7, 0LL, &appPfn._cchStringData);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x79Au,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v8);
      }
      else
      {
        spWinRTView.ptr_ = 0LL;
        LODWORD(spImmersiveApp.ptr_) = 0;
        *(_QWORD *)&v26 = &spWinRTView;
        *((_QWORD *)&v26 + 1) = &spImmersiveApp;
        *(_OWORD *)&cleanup.m_exitFunctor.ulCapabilitySidsCount = v26;
        v25 = 1;
        v9 = QueryApplicationCapabilities(
               appPfn._cchStringData,
               &spWinRTView,
               &spImmersiveApp,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x7B3u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v9);
        }
        else
        {
          LODWORD(capabilityString.Buffer) = 0;
          appPfn._pszStringData = 0LL;
          v10 = 0x7FFFLL;
          v11 = L"expandedResources";
          do
          {
            if ( !*v11 )
              break;
            ++v11;
            --v10;
          }
          while ( v10 );
          v12 = v10 == 0 ? 0xC000000D : 0;
          if ( v10 )
            v13 = 0x7FFF - v10;
          else
            v13 = 0;
          if ( v10 )
          {
            LOWORD(capabilityString.Buffer) = 2 * v13;
            WORD1(capabilityString.Buffer) = 2 * v13 + 2;
            appPfn._pszStringData = L"expandedResources";
            v14 = RtlDeriveCapabilitySidsFromName(
                    (PUNICODE_STRING)&capabilityString.Buffer,
                    &capabilityGroupSidBuffer[8],
                    &capabilitySidBuffer[8]);
            if ( v14 >= 0 )
            {
              v15 = 0;
              if ( LODWORD(spImmersiveApp.ptr_) )
              {
                while ( !EqualSid(spWinRTView.ptr_[v15].__vftable, &capabilitySidBuffer[8]) )
                {
                  if ( (unsigned int)++v15 >= LODWORD(spImmersiveApp.ptr_) )
                    goto LABEL_17;
                }
                *pfIsExpanded = 1;
              }
LABEL_17:
              v25 = 0;
              lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pCapabilitySids);
              goto LABEL_18;
            }
            v12 = v14;
            v17 = 1988;
          }
          else
          {
            v17 = 1977;
          }
          v6 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 v17,
                 "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                 v12);
        }
        v25 = 0;
        lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pCapabilitySids);
    goto LABEL_19;
  }
LABEL_18:
  v6 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&capabilityString);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cleanup);
  return v6;
}
