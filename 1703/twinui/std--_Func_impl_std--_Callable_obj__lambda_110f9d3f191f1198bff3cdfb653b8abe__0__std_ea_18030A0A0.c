/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478 (ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        Windows::Foundation::Collections::IPropertySet **a2)
{
  Windows::Foundation::Collections::IPropertySet *v2; // r8
  const wchar_t *v3; // rdx
  Windows::Foundation::Collections::IPropertySet *v4; // r9
  Windows::Foundation::Collections::IPropertySet_vtbl *v5; // r10
  const wchar_t **v6; // rax
  const wchar_t *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  ActivateExtensionForExperienceWithPropertySet::__l4::<lambda_b8fad66535fe2a901a4c8b53349ef50b> experienceId; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (const wchar_t *)_V0[4];
  v4 = _V0[6];
  v5 = _V0[1][24].__vftable;
  if ( v3 )
    v3 = *(const wchar_t **)v3;
  v6 = (const wchar_t **)_V0[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  experienceId.pPID = 0LL;
  experienceId.extensionId = v7;
  experienceId.contractId = v3;
  experienceId.pActivatedEventArgs = v4;
  v8 = ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b_(
         (ICallingProcessInfo *)v5,
         v2,
         (ActivateApplicationForExperienceOptions)v2,
         (IApplicationActivationManagerPriv *)&experienceId);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFEu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x381u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v9);
  }
  return v9;
}
