/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180111DBC
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180176248 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@I.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_587ab2033dc5b1aed1eae36cec5be19f_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@01@V_lambda_587ab2033dc5b1aed1eae36cec5be19f_@@@Z @ 0x180191578 (--$Callback@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Window.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct EventRegistrationToken *a3)
{
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 (__fastcall *v14)(__int64, HSTRING, __int64, __int64, int, __int64, struct EventRegistrationToken *); // rax
  int v15; // eax
  int v16; // ebx
  int v18; // [rsp+48h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20[4]; // [rsp+58h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-9h] BYREF
  __int64 v22; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20[2] = -2LL;
  v6 = 0;
  v18 = 0;
  v7 = *((_QWORD *)this + 12);
  v19 = v7;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
  if ( (*((_BYTE *)this + 156) & 2) != 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShellExperience", 0x10u, 0xFu);
    v6 = 1;
    v18 = 1;
    v8 = v22;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v22;
  if ( (v6 & 1) != 0 )
    v9 = 0LL;
  v22 = v9;
  v10 = (unsigned __int8)(*((_BYTE *)this + 156) & 8) >> 3;
  v20[3] = (__int64)v20;
  v11 = *((_QWORD *)this + 13);
  v20[0] = v7;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v20);
  v20[1] = (__int64)this;
  v12 = *(_QWORD *)Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,_lambda_587ab2033dc5b1aed1eae36cec5be19f_>(
                     &v18,
                     v20);
  v13 = *((_QWORD *)this + 2);
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64, int, __int64, struct EventRegistrationToken *))(*(_QWORD *)v11 + 48LL);
  if ( (char *)v14 == (char *)CShellExperienceDispatcher::RegisterForShellExperienceViewEvents )
    v15 = CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(v11, a2, v8, v13, v10, v12, a3);
  else
    v15 = v14(v11, a2, v8, v13, v10, v12, a3);
  v16 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::InternalRelease(&v18);
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v16);
  else
    v16 = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v19);
  return (unsigned int)v16;
}
