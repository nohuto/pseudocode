/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801B143C
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AC8E0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801B1EB8 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  int *Value; // rdi
  unsigned int v11; // ecx
  HSTRING_HEADER *v12; // rbx
  int v13; // ebx
  HSTRING_HEADER *v14; // rbx
  PVOID *v15; // rcx
  __int64 v16; // rbx
  int ActivationFactory; // eax
  _QWORD *v18; // rcx
  USHORT v19; // dx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rsi
  int v25; // [rsp+28h] [rbp-79h]
  const WCHAR *v26; // [rsp+30h] [rbp-71h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-69h] BYREF
  __int64 v28; // [rsp+40h] [rbp-61h] BYREF
  __int64 v29; // [rsp+48h] [rbp-59h] BYREF
  __int64 v30; // [rsp+50h] [rbp-51h] BYREF
  int TlsValue; // [rsp+58h] [rbp-49h] BYREF
  __int64 v32; // [rsp+60h] [rbp-41h]
  int *v33; // [rsp+68h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-31h] BYREF
  __int64 v35; // [rsp+88h] [rbp-19h]

  v32 = -2LL;
  v27 = a4;
  v26 = a5;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v28) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v28) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids,
        &asc_1803AFC40[479LL - v11],
        a1);
  }
  v30 = 0LL;
  v29 = 0LL;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v13 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
          a3,
          v12[1].Reserved.Reserved1,
          &v30);
  v35 = 0LL;
  if ( v13 >= 0 )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
            a3,
            v14[1].Reserved.Reserved1,
            &v29);
    v35 = 0LL;
    if ( v13 >= 0 )
    {
      v26 = 0LL;
      v35 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
        0x3Cu,
        0x3Bu);
      v16 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      ActivationFactory = RoGetActivationFactory(v16, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v26);
      v13 = ActivationFactory;
      v35 = 0LL;
      if ( ActivationFactory >= 0 )
      {
        v27 = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, &v27);
        v13 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          v20 = AuthBrokerSetThreadClientContext(v27);
          v13 = v20;
          if ( v20 >= 0 )
          {
            v13 = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v26, v30, v29, a7 | 1u);
            if ( v13 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xFu,
                  &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids,
                  v13);
              v21 = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v26, v30, v29, a7);
              v13 = v21;
              if ( v21 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x10u,
                  &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids,
                  v21);
              }
            }
            AuthBrokerClearThreadClientContext(v27);
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids, v20);
          }
          AuthBrokerFreeClientContext(v27);
          goto LABEL_39;
        }
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          v15 = (PVOID *)WPP_GLOBAL_Control;
          goto LABEL_40;
        }
        v19 = 13;
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_39;
        v19 = 12;
      }
      WPP_SF_D(v18[2], v19, &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids, ActivationFactory);
      goto LABEL_39;
    }
  }
  v15 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids, v13);
    v15 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_40:
  if ( v15 != &WPP_GLOBAL_Control && *((char *)v15 + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v25 = v13;
    WPP_SF_sqd(
      (TRACEHANDLE)v15[2],
      0x11u,
      &WPP_26a0820bcbe93ac4d853e064b24b3e12_Traceguids,
      &asc_1803AFC40[v23],
      a1,
      v25,
      v26,
      v27,
      v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v28);
  return (unsigned int)v13;
}
