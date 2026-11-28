/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F0A4
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A020 (std--_Func_impl_std--_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std_ea_18030A020.c)
 * Callees:
 *     ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___ @ 0x18002F0F0 (ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *pActivatedEventArgs,
        const wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *pInputPropertySet,
        ActivateApplicationForExperienceOptions options,
        unsigned int *pPID)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  ActivateApplicationForExperienceWithPropertySet::__l4::<lambda_7bec014655fe4d535cb5642aa7e0e9b0> v10; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10.appUserModelId = appUserModelId;
  v10.contractId = contractId;
  v10.pActivatedEventArgs = pActivatedEventArgs;
  v10.pPID = pPID;
  v7 = ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0_(
         experienceId,
         pInputPropertySet,
         options,
         &v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE0u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v7);
  return v8;
}
