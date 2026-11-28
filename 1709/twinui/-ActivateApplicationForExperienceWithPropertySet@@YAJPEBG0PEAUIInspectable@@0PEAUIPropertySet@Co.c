/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D6F0
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D540 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802DE680 (std--_Func_impl_std--_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std_ea_1802DE680.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x18025C530 (ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        IApplicationActivationManagerPriv_vtbl *appUserModelId,
        IApplicationActivationManagerPriv_vtbl *contractId,
        IApplicationActivationManagerPriv_vtbl *pActivatedEventArgs,
        const wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *pInputPropertySet,
        ActivateApplicationForExperienceOptions options,
        IApplicationActivationManagerPriv_vtbl *pPID)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IApplicationActivationManagerPriv v10[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10[0].__vftable = appUserModelId;
  v10[1].__vftable = contractId;
  v10[2].__vftable = pActivatedEventArgs;
  v10[3].__vftable = pPID;
  v7 = ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743_(
         experienceId,
         pInputPropertySet,
         options,
         v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE6u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v7);
  return v8;
}
