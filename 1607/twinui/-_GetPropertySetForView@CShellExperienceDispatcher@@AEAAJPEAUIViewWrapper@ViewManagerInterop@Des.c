/*
 * XREFs of ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@7@@Z @ 0x1801175F8
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x1801181D0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801A8968 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Des.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::_GetPropertySetForView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  __int64 (__fastcall *v4)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ClientWindow; // eax
  __int64 v6; // rbx
  int WindowService; // eax
  HSTRING v8; // rbx
  HRESULT v9; // eax
  ViewWrapperBase *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  struct Windows::Foundation::Collections::IPropertySet *v13; // rax
  __int64 v14; // rcx
  ViewWrapperBase *v15; // rcx
  __int64 v16; // rcx
  ViewWrapperBase *v18; // rcx
  __int64 v19; // rdx
  ViewWrapperBase *v20; // [rsp+20h] [rbp-60h] BYREF
  ViewWrapperBase *v21; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v24[1] = -2LL;
  *a3 = 0LL;
  v22 = 0;
  v20 = 0LL;
  if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, ViewWrapperBase **))a2)(
         a2,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v20) < 0
    || ((v4 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v20 + 48LL),
         v4 != ViewWrapperBase::get_ClientWindow)
      ? (ClientWindow = v4(v20, &v22))
      : (ClientWindow = ViewWrapperBase::get_ClientWindow(v20, &v22)),
        ClientWindow < 0) )
  {
    v18 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v6 = 0LL;
  }
  else
  {
    v6 = (int)v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  v24[0] = 0LL;
  WindowService = CoreQueryWindowService(
                    v6,
                    &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
                    &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                    v24);
  v8 = (HSTRING)(unsigned int)WindowService;
  if ( WindowService >= 0 )
  {
    v21 = 0LL;
    string = 0LL;
    v9 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      RaiseException(v9, 1u, 0, 0LL);
    }
    else
    {
      v8 = string;
      v10 = v21;
      if ( !v21 )
        goto LABEL_9;
    }
    v21 = 0LL;
    (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_9:
    v21 = 0LL;
    LODWORD(v8) = RoActivateInstance(v8, &v20);
    if ( (int)v8 >= 0 )
    {
      v11 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
          - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
      if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
        v11 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
            - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
      if ( v11 )
      {
        LODWORD(v8) = (**(__int64 (__fastcall ***)(ViewWrapperBase *, GUID *, ViewWrapperBase **))v20)(
                        v20,
                        &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                        &v21);
        (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      else
      {
        v21 = v20;
      }
    }
    string = 0LL;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41B,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v8);
LABEL_20:
      v15 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      goto LABEL_22;
    }
    v23 = 0LL;
    v12 = RoCreatePropertySetSerializer(&v23);
    LODWORD(v8) = v12;
    if ( v12 < 0 )
    {
      v19 = 1055LL;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, ViewWrapperBase *, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, v21, v24[0]);
      LODWORD(v8) = v12;
      if ( v12 >= 0 )
      {
        v13 = v21;
        v21 = 0LL;
        *a3 = v13;
        LODWORD(v8) = 0;
        goto LABEL_18;
      }
      v19 = 1056LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v12);
LABEL_18:
    v14 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_20;
  }
LABEL_22:
  v16 = v24[0];
  if ( v24[0] )
  {
    v24[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
