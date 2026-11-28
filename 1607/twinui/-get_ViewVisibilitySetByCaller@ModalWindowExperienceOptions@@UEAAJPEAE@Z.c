/*
 * XREFs of ?get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804195C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceOptions::get_ViewVisibilitySetByCaller(
        struct IPropertyStore **this,
        unsigned __int8 *a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  CTaskWindow *v7[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[1] = (CTaskWindow *)-2LL;
  *a2 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v7, this[11]);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v8,
    (const WCHAR *)ModalWindowExperienceOptions::c_ViewVisibilitySetByCaller);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(v7, v8[0], v3, (__int64)a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v7);
  return v5;
}
