/*
 * XREFs of ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ @ 0x1800F6BE0 (-_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ.c)
 *     ?ResetActivationTimeoutPolicy@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F70DC (-ResetActivationTimeoutPolicy@CCortanaExperienceManager@@AEAAXXZ.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x1801125D8 (-RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ??$DoInvoke@V_lambda_946765aab11203d9868500995853d9c8_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_946765aab11203d9868500995853d9c8_@@@Z @ 0x18018E71C (--$DoInvoke@V_lambda_946765aab11203d9868500995853d9c8_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x180194764 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::OnMessage(
        CCortanaExperienceManager *this,
        int a2,
        CCortanaExperienceManager *a3,
        unsigned __int64 a4)
{
  _TP_TIMER *v5; // rcx
  _TP_TIMER *v6; // rsi
  DWORD LastError; // ebx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // eax
  CCortanaExperienceManager *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  const struct _TlgProvider_t *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  CCortanaExperienceManager *v17; // rcx
  bool ColorPrevalenceEnabled; // bl
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rax
  struct Windows::Foundation::Collections::IPropertySet *v24; // r9
  int cData; // [rsp+28h] [rbp-29h]
  struct IPropertyStore *v26[2]; // [rsp+38h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-9h] BYREF
  __int64 v28; // [rsp+60h] [rbp+Fh]
  _BYTE v29[24]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v30; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v26[1] = (struct IPropertyStore *)-2LL;
  switch ( a2 )
  {
    case 0:
      if ( a3 == (CCortanaExperienceManager *)((char *)this - 32) )
      {
        hstringHeader.Reserved.Reserved1 = (char *)this - 32;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = a4;
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_946765aab11203d9868500995853d9c8_>(
          (char *)this + 328,
          &hstringHeader);
      }
      return 0LL;
    case 1025:
      v11 = (CCortanaExperienceManager *)((char *)this - 32);
      if ( a3 != v11 )
        return 0LL;
      v12 = CCortanaExperienceManager::OnTargetedMessage((unsigned __int64)v11, (unsigned __int16)a4, a4 >> 16, a4);
      v13 = v12;
      if ( v12 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B8,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        cData);
      break;
    case 26:
      if ( !CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, a4) )
        return 0LL;
      v26[0] = 0LL;
      v28 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v16 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
              v28,
              v26);
      v13 = v16;
      v28 = 0LL;
      if ( v16 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&hstringHeader, v26[0]);
        ColorPrevalenceEnabled = CCortanaExperienceManager::_GetColorPrevalenceEnabled(v17);
        v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v29, off_1806287B8);
        LOBYTE(v20) = ColorPrevalenceEnabled;
        v22 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
                &hstringHeader,
                *(_QWORD *)(v19 + 24),
                v21,
                v20);
        v13 = v22;
        v30 = 0LL;
        if ( v22 >= 0 )
        {
          v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v29, off_1806287D8);
          v22 = CSingleViewShellExperience::Reactivate(
                  (CCortanaExperienceManager *)((char *)this + 416),
                  *(HSTRING *)(v23 + 24),
                  (struct Windows::Foundation::Collections::IPropertySet *)v26[0],
                  v24);
          v13 = v22;
          v30 = 0LL;
          if ( v22 >= 0 )
          {
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&hstringHeader);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v26);
            return 0LL;
          }
          v15 = 1480LL;
        }
        else
        {
          v15 = 1475LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v22,
          cData);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&hstringHeader);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C0,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v16,
          cData);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v26);
      break;
    default:
      if ( a2 == *((_DWORD *)this + 216) )
      {
        CCortanaExperienceManager::ResetActivationTimeoutPolicy((CCortanaExperienceManager *)((char *)this - 32));
      }
      else if ( a2 == *((_DWORD *)this + 220) )
      {
        v5 = (_TP_TIMER *)*((_QWORD *)this + 111);
        if ( v5 )
        {
          if ( !IsThreadpoolTimerSet(v5) )
          {
            v6 = (_TP_TIMER *)*((_QWORD *)this + 111);
            if ( v6 )
            {
              LastError = GetLastError();
              SetThreadpoolTimer(v6, 0LL, 0, 0);
              WaitForThreadpoolTimerCallbacks(v6, 1);
              CloseThreadpoolTimer(v6);
              SetLastError(LastError);
            }
            *((_QWORD *)this + 111) = 0LL;
            CCortanaExperienceManager::ResetActivationTimeoutPolicy((CCortanaExperienceManager *)((char *)this - 32));
            if ( *((_DWORD *)this + 116) != 2 && *((_DWORD *)this + 122) != 1 )
            {
              v8 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
              if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x200000000000uLL) )
                TlgWrite(v14, &unk_180685FE6, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v29);
              v9 = CSingleViewShellExperience::RemoveKeepAlive((CCortanaExperienceManager *)((char *)this + 416));
              if ( v9 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x5DE,
                  (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
                  (const char *)(unsigned int)v9,
                  cData);
            }
          }
        }
      }
      return 0LL;
  }
  return v13;
}
