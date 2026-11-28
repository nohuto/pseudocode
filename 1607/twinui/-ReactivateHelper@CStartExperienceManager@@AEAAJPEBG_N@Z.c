/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180051D50
 * Callers:
 *     ?UnDimStart@CStartExperienceManager@@UEAAJXZ @ 0x180051CB0 (-UnDimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?DimStart@CStartExperienceManager@@UEAAJXZ @ 0x180051F40 (-DimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x1800521D0 (-OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x1801298B0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(
        CStartExperienceManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  HSTRING v3; // rbx
  HRESULT v6; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rax
  HSTRING v14; // rcx
  HSTRING v15; // rcx
  __int64 v17; // rcx
  int v18; // [rsp+28h] [rbp-29h]
  struct Windows::Foundation::Collections::IPropertySet *v19; // [rsp+38h] [rbp-19h]
  struct Windows::Foundation::Collections::IPropertySet *v20; // [rsp+40h] [rbp-11h]
  HSTRING v21; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  HSTRING string; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v23[1] = -2LL;
  v23[0] = a2;
  v21 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    RaiseException(v6, 1u, 0, 0LL);
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  else
  {
    v3 = string;
  }
  v21 = 0LL;
  v7 = RoActivateInstance(v3, &v22);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v8 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v8 )
    {
      v7 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v22)(
             v22,
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v21);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v22 + 16LL))(v22);
    }
    else
    {
      v21 = v22;
    }
  }
  string = 0LL;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x391,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v18);
  }
  else
  {
    v22 = v21;
    if ( v21 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 8LL))(v21);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805DA658);
    LOBYTE(v10) = a3;
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
            &v22,
            *(_QWORD *)(v9 + 24),
            v11,
            v10);
    v7 = v12;
    string = 0LL;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x393,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v18);
    }
    else
    {
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v23);
      v7 = ExperienceManagerUtils::RaiseReactivatedEvent(
             *((ExperienceManagerUtils **)this + 42),
             (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 114),
             *((_QWORD *)this + 39),
             *((HSTRING *)this + 40),
             *(HSTRING *)(v13 + 24),
             v21,
             v19,
             v20);
      string = 0LL;
      if ( v7 >= 0 )
        v7 = 0;
    }
    v14 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v7;
}
