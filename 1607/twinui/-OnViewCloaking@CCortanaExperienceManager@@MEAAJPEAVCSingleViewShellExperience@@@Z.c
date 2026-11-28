/*
 * XREFs of ?OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D770
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x1801298B0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180380504 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180380504.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::OnViewCloaking(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v14; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v15; // [rsp+38h] [rbp-48h]
  HSTRING v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v17[1] = -2LL;
  v16 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v3 = v19;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v16 = 0LL;
  v4 = RoActivateInstance(v3, v17);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v5 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v5 )
    {
      v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))v17[0])(
             v17[0],
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v16);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
    }
    else
    {
      v16 = (HSTRING)v17[0];
    }
  }
  v19 = 0LL;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v13);
    goto LABEL_12;
  }
  v17[0] = v16;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805CBB58);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v17, *(_QWORD *)(v6 + 24), v7, 0LL);
  v4 = v8;
  v19 = 0LL;
  if ( v8 < 0 )
  {
    v11 = 1210LL;
  }
  else
  {
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805CBB60);
    v8 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 49),
           (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 128),
           *((_QWORD *)this + 46),
           *((HSTRING *)this + 47),
           *(HSTRING *)(v9 + 24),
           v16,
           v14,
           v15);
    v4 = v8;
    v19 = 0LL;
    if ( v8 >= 0 )
    {
      if ( *((_BYTE *)this + 763) )
      {
        v12 = CExperienceManagerAnimationHelper::Begin((char *)this + 624, *((_QWORD *)this + 49), 536870992LL);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4C3,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v12,
            v13);
      }
      v4 = 0;
      goto LABEL_11;
    }
    v11 = 1215LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v8,
    v13);
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return (unsigned int)v4;
}
