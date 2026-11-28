/*
 * XREFs of ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D590
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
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
__int64 __fastcall CCortanaExperienceManager::OnViewUncloaking(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v18; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v19; // [rsp+38h] [rbp-48h]
  HSTRING v20; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21[1] = -2LL;
  v20 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = v23;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v20 = 0LL;
  v5 = RoActivateInstance(v4, v21);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v6 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v6 )
    {
      v5 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))v21[0])(
             v21[0],
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v20);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
    }
    else
    {
      v20 = (HSTRING)v21[0];
    }
  }
  v23 = 0LL;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CE,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v17);
    goto LABEL_13;
  }
  v21[0] = v20;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v21);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805CBB58);
  LOBYTE(v8) = 1;
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v21, *(_QWORD *)(v7 + 24), v9, v8);
  v5 = v10;
  v23 = 0LL;
  if ( v10 < 0 )
  {
    v15 = 1235LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v17);
    goto LABEL_12;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805CBB60);
  v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
          *((ExperienceManagerUtils **)this + 49),
          (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 128),
          *((_QWORD *)this + 46),
          *((HSTRING *)this + 47),
          *(HSTRING *)(v11 + 24),
          v20,
          v18,
          v19);
  v5 = v10;
  v23 = 0LL;
  if ( v10 < 0 )
  {
    v15 = 1240LL;
    goto LABEL_18;
  }
  if ( *((_BYTE *)this + 763) )
  {
    v12 = CExperienceManagerAnimationHelper::Begin((char *)this + 592, *((_QWORD *)this + 49), 2097231LL);
    v13 = retaddr;
    if ( v12 >= 0 )
      goto LABEL_11;
    v16 = 1244LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      v13,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v12,
      v17);
    goto LABEL_11;
  }
  v12 = CCortanaExperienceManager::PositionCortanaWindow((CCortanaExperienceManager *)((char *)this - 88), a2);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    v16 = 1248LL;
    goto LABEL_22;
  }
LABEL_11:
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v21);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  return (unsigned int)v5;
}
