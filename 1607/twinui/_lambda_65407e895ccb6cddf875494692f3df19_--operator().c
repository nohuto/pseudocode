/*
 * XREFs of _lambda_65407e895ccb6cddf875494692f3df19_::operator() @ 0x18046FA1C
 * Callers:
 *     _lambda_fa5142ccb799970ec720806df1d63dfe_::operator() @ 0x18046FC68 (_lambda_fa5142ccb799970ec720806df1d63dfe_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004C1B0 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x18046ED90 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18046FD88 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180470338 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180470928 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180472560 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_65407e895ccb6cddf875494692f3df19_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  HSTRING v4; // rbx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64); // [rsp+20h] [rbp-48h] BYREF
  struct IInspectable *v11[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = (struct IInspectable *)-2LL;
  v3 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v4 = *Windows::Internal::StringReference::StringReference(&v12, L"Windows.ApplicationModel.Core.CoreApplication");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v10);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)(v3 + 224));
    ActivationFactory = (**v10)(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v3 + 224);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite((ComponentUIHostedActivationManager *)v3);
      v6 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v11[0] = 0LL;
        v7 = CMarshaledInterface::Unmarshal<IInspectable>(*(CMarshaledInterface **)a2, (void **)v11);
        v6 = v7;
        if ( v7 >= 0 )
        {
          v8 = ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v3, v11[0]);
          v6 = v8;
          if ( v8 )
          {
            *(_DWORD *)(v3 + 200) = v8;
            ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v3 + 40));
LABEL_13:
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)v11);
            goto LABEL_14;
          }
          if ( !*(_BYTE *)(v3 + 192) )
          {
            v7 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v3);
            v6 = v7;
            if ( v7 < 0 )
              goto LABEL_10;
            *(_BYTE *)(v3 + 192) = 1;
          }
          v6 = 0;
          goto LABEL_13;
        }
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_13;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DC,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v6;
}
