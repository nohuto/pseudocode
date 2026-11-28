/*
 * XREFs of ?put_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJUPoint@Foundation@Windows@@@Z @ 0x180419AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUPoint@63@PEAPEAUIInspectable@@@Z1@Z @ 0x18039C5D4 (--$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceOptions::put_RelativeTopCornerPosition(
        __int64 a1,
        struct Windows::Foundation::IPropertyValue *a2)
{
  CTaskWindow *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  CTaskWindow *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING v8[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7[1] = (CTaskWindow *)-2LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v7, *(struct IPropertyStore **)(a1 + 88));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v8,
    (const WCHAR *)ModalWindowExperienceOptions::c_RelativeTopCorner);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Point>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)v7,
         v8[0],
         v3,
         a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v7);
  return v5;
}
