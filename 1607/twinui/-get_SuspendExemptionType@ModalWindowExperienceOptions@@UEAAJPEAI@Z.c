/*
 * XREFs of ?get_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJPEAI@Z @ 0x180419480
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
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IApplicationViewCollection@@$BGA@AA @ 0x1801E17A0 (--_9IApplicationViewCollection@@$BGA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceOptions::get_SuspendExemptionType(
        struct IPropertyStore **this,
        unsigned int *a2)
{
  int PropVal; // ebx
  int v3; // eax
  struct Windows::Foundation::IPropertyValue *v4; // rcx
  struct Windows::Foundation::IPropertyValue *v6; // [rsp+20h] [rbp-40h] BYREF
  CTaskWindow *v7[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v8[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v7[1] = (CTaskWindow *)-2LL;
  *a2 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v7, this[11]);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v8,
    (const WCHAR *)ModalWindowExperienceOptions::c_SuspendExemptionType);
  v6 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v7,
              v8[0],
              &v6);
  if ( PropVal < 0 )
    goto LABEL_2;
  v3 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v6);
  PropVal = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v3);
LABEL_2:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
    goto LABEL_8;
  }
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  PropVal = 0;
LABEL_8:
  if ( PropVal < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)PropVal);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v7);
  return (unsigned int)PropVal;
}
