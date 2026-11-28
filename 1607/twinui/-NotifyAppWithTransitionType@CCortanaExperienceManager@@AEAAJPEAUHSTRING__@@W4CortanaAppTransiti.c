/*
 * XREFs of ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18004E3B8
 * Callers:
 *     ?Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CF40 (-Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@W.c)
 *     ?PrepareForAppTransition@CCortanaExperienceManager@@UEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004DD70 (-PrepareForAppTransition@CCortanaExperienceManager@@UEAAJW4CortanaAppTransitionType@Experience@S.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180066170 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x180066250 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x1801298B0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::NotifyAppWithTransitionType(__int64 a1, HSTRING a2, __int64 a3, char a4)
{
  __int64 v7; // rbx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v16; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+38h] [rbp-48h]
  HSTRING v18; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v19[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v19[1] = (HSTRING)-2LL;
  v19[0] = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v7 = v21;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
  v19[0] = 0LL;
  v8 = RoActivateInstance(v7, &v18);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v9 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v9 )
    {
      v8 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v18)(
             v18,
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             v19);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
    }
    else
    {
      v19[0] = v18;
    }
  }
  v21 = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      v15);
    goto LABEL_13;
  }
  v18 = v19[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  if ( a4 )
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805DA618);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
            *(HSTRING *)(v10 + 24));
    v8 = v11;
    v21 = 0LL;
    if ( v11 < 0 )
    {
      v14 = 447LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v15);
      goto LABEL_12;
    }
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805DA620);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
          *(HSTRING *)(v12 + 24));
  v8 = v11;
  v21 = 0LL;
  if ( v11 < 0 )
  {
    v14 = 452LL;
    goto LABEL_19;
  }
  v11 = ExperienceManagerUtils::RaiseReactivatedEvent(
          *(ExperienceManagerUtils **)(a1 + 480),
          (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*(unsigned int *)(a1 + 600),
          *(_QWORD *)(a1 + 456),
          *(HSTRING *)(a1 + 464),
          a2,
          v19[0],
          v16,
          v17);
  v8 = v11;
  if ( v11 < 0 )
  {
    v14 = 456LL;
    goto LABEL_19;
  }
  v8 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
  return (unsigned int)v8;
}
