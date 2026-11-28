/*
 * XREFs of ?get_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x180419190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180114464 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA @ 0x1801E1F8C (--_9IPropertyValue@Foundation@Windows@@$BMA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceOptions::get_ExperienceMinimumSize(
        struct IPropertyStore **this,
        struct Windows::Foundation::Size *a2)
{
  HSTRING v3; // rbx
  int PropVal; // ebx
  int v5; // eax
  struct Windows::Foundation::IPropertyValue *v7; // [rsp+20h] [rbp-40h] BYREF
  CTaskWindow *v8[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v9[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = (CTaskWindow *)-2LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v8, this[11]);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v9,
    (const WCHAR *)ModalWindowExperienceOptions::c_ExperienceMinimumSize);
  v3 = v9[0];
  if ( !a2 )
  {
    PropVal = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"internal\\shell\\inc\\propertysethelpers.h",
      (const char *)0x80004003LL);
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)PropVal);
    goto LABEL_10;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v8,
              v3,
              &v7);
  if ( PropVal < 0 )
    goto LABEL_4;
  v5 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v7);
  PropVal = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v5);
LABEL_4:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  PropVal = 0;
LABEL_8:
  if ( PropVal < 0 )
    goto LABEL_9;
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v8);
  return (unsigned int)PropVal;
}
