/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804FA170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18027E7DC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     WPP_SF_qdd @ 0x1802F1B00 (WPP_SF_qdd.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1804D4508 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1804F2580 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Z @ 0x1804F6704 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@WRL@M.c)
 *     ??$Make@VCShareCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1804F6BAC (--$Make@VCShareCharmSQMWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@12@.c)
 *     ??$SetHandler@V_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_@@@Z @ 0x1804F6D70 (--$SetHandler@V_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_db9a1952b5af127d69b64b9f6f3a420d_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_db9a1952b5af127d69b64b9f6f3a420d_@@@Z @ 0x1804F6DD4 (--$SetHandler@V_lambda_db9a1952b5af127d69b64b9f6f3a420d_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@Z @ 0x1804F6E38 (--$SetHandler@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1804F8088 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1804F8E74 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805747E0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  signed int StringWithSourceTitle; // edi
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v21; // [rsp+58h] [rbp-A8h] BYREF
  SharingUI *v22; // [rsp+60h] [rbp-A0h] BYREF
  SharingUI *v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v26[256]; // [rsp+80h] [rbp-80h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 62);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter>(&v18);
    v7 = *v6;
    *v6 = 0LL;
    v8 = *((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = v7;
    v20 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v9 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( *((_QWORD *)this + 63) )
    {
      v21 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_>(
                                (__int64)this + 520,
                                &v21);
      if ( StringWithSourceTitle >= 0 )
      {
        v22 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_db9a1952b5af127d69b64b9f6f3a420d_>(
                                  (__int64)this + 544,
                                  &v22);
        if ( StringWithSourceTitle >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 32), v10, v11) )
            *((_DWORD *)this + 146) = 1202241536;
          v23 = this;
          StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_>(
                                    (__int64)this + 568,
                                    &v23);
          if ( StringWithSourceTitle >= 0 )
          {
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
            StringWithSourceTitle = GenerateStringWithSourceTitle(
                                      *((_DWORD *)this + 80),
                                      *((const WCHAR **)this + 32),
                                      *((HWND *)this + 29),
                                      0,
                                      0x2539u,
                                      v26);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v26, 0LL);
              if ( StringWithSourceTitle >= 0 )
              {
                StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
                if ( StringWithSourceTitle >= 0 )
                {
                  v12 = *((_QWORD *)this + 25);
                  v19 = v12;
                  if ( v12 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v12 + 32));
                    v12 = v19;
                  }
                  v24 = v12;
                  if ( v12 )
                    _InterlockedIncrement((volatile signed __int32 *)(v12 + 32));
                  Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_>(
                    &v25,
                    (__int64)&v24);
                  v13 = v25;
                  if ( v25 )
                    StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 184LL))(
                                              *((_QWORD *)this + 26),
                                              v25);
                  else
                    StringWithSourceTitle = -2147024882;
                  if ( v13 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v19);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      StringWithSourceTitle = -2147024882;
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v17) = *((_DWORD *)this + 80);
    LODWORD(v16) = StringWithSourceTitle;
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v14,
      &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids,
      this,
      v16,
      v17);
  }
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
