/*
 * XREFs of ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x180065DF8
 * Callers:
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x1800516E0 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x18039FF40 (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804197D0 (-put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x180419890 (-put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x180419950 (-put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x180065D78 (-_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIProperty.c)
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x18006609C (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180066330 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA @ 0x1801E1F8C (--_9IPropertyValue@Foundation@Windows@@$BMA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Size>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        __int64 a3,
        __int64 a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // rcx
  int PropertyValueFactory; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  struct Windows::Foundation::IPropertyValueStatics *v12; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Foundation::IPropertyValue *v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = a3;
  v15 = -2LL;
  v14 = a4;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropertyValueFactory(v6, &v12);
  v8 = PropertyValueFactory;
  if ( PropertyValueFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)PropertyValueFactory,
      (int)v12);
  }
  else
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
    v9 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}(v12, v14, &v17);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    }
    else
    {
      v13 = 0LL;
      v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v17, &v13);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v10,
          (int)v12);
      }
      else
      {
        v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetPropVal(this, a2, v13);
        if ( v8 >= 0 )
          v8 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return (unsigned int)v8;
}
