/*
 * XREFs of ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_90fecc592580daee4c05eac4c638cdc2_@@@Z @ 0x18002D574 (--$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPE.c)
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180042300 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?SetAppActivationPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@YAJPEAVPropertySetHelper@ShellHelpers@45@E@Z @ 0x180044948 (-SetAppActivationPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@YAJPEAVPropertySetHel.c)
 *     ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D590 (-OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D770 (-OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x1800516E0 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180051D50 (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@Z @ 0x1800D9EBC (--$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPE.c)
 *     ?NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4C58 (-NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?SetAppActivationResponse@PositionerPropertySetHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@E@Z @ 0x18029CCA0 (-SetAppActivationResponse@PositionerPropertySetHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1803754C0 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_ed68a437531c5f65600b47a219a8df56_@@@Z @ 0x18037F644 (--$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPE.c)
 *     ?put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x180419670 (-put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x180419720 (-put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x180419C30 (-put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180471B08 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BII@AA @ 0x1801DB2DC (--_9IPropertyValueStatics@Foundation@Windows@@$BII@AA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v22[8]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v23; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v25[1] = -2LL;
  v25[0] = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    JUMPOUT(0x180244F01LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v25);
  v10 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"internal\\shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_19;
  }
  v24 = 0LL;
  LOBYTE(v9) = a4;
  v11 =  Windows::Foundation::IPropertyValueStatics::`vcall'{136,{flat}}(v25[0], v9, &v24);
  v10 = v11;
  if ( v11 >= 0 )
  {
    v23 = 0LL;
    v12 = (**v24)(v24, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v23);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"internal\\shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v12);
LABEL_15:
      v17 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_17;
    }
    v13 = v23;
    v21 = 0LL;
    if ( *a1 )
    {
      v14 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
              *a1,
              &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
              &v21);
      v10 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14,
          (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v14);
      else
        v10 = 0;
      if ( v10 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v21 + 80LL))(v21, a2, v13, v22);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v16 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v10 = 0;
          goto LABEL_13;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x41,
          (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v15);
      }
    }
    else
    {
      v10 = -2147467261;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_13:
    if ( v10 >= 0 )
      v10 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B,
    (__int64)"internal\\shell\\inc\\propertysethelpers.h",
    (const char *)(unsigned int)v11);
LABEL_17:
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v18)[2])(v18);
  }
LABEL_19:
  v19 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v10;
}
