/*
 * XREFs of ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180066170
 * Callers:
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18004E3B8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x1800DA300 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x1803664C0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180376FE8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A1DF4 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?put_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180419A10 (-put_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180471B08 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 * Callees:
 *     ?_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x180065D78 (-_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIProperty.c)
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x18006609C (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180066330 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJA@AA @ 0x1801DA5EC (--_9IPropertyValue@Foundation@Windows@@$BJA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        __int64 a3,
        __int64 a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v7; // rcx
  int PropertyValueFactory; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  struct Windows::Foundation::IPropertyValueStatics *v13; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Foundation::IPropertyValue *v14[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a3;
  v14[1] = (struct Windows::Foundation::IPropertyValue *)-2LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropertyValueFactory(v7, &v13);
  v9 = PropertyValueFactory;
  if ( PropertyValueFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)PropertyValueFactory,
      (int)v13);
  }
  else
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
    v10 =  Windows::Foundation::IPropertyValue::`vcall'{144,{flat}}(v13, a4, &v16);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v10,
        (int)v13);
    }
    else
    {
      v14[0] = 0LL;
      v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, v14);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (unsigned int)"internal\\shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v11,
          (int)v13);
      }
      else
      {
        v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetPropVal(this, a2, v14[0]);
        if ( v9 >= 0 )
          v9 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  return (unsigned int)v9;
}
