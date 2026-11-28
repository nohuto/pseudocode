/*
 * XREFs of ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x180423A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Z @ 0x180423834 (--$MakeMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@YAJPEAPEAUIMul.c)
 */

__int64 __fastcall CPPIAllUpViewService::TogglePPIAllUpView(CPPIAllUpViewService *this, HMONITOR a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int MultitaskingViewTask; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v11[0] = *((_QWORD *)this + 3);
  v2 = v11[0];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, HMONITOR, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL))(
         v2,
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v14);
  MultitaskingViewTask = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v15 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>(&v13, &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( MultitaskingViewTask >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             v13,
             1LL);
      MultitaskingViewTask = v9;
      if ( v9 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        goto LABEL_9;
      }
      v7 = (unsigned int)v9;
      v8 = 73LL;
    }
    else
    {
      v7 = (unsigned int)MultitaskingViewTask;
      v8 = 70LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  return (unsigned int)MultitaskingViewTask;
}
