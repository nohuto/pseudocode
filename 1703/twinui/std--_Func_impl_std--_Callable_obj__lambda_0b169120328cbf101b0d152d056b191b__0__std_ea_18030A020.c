/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A020
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F0A4 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        Windows::Foundation::Collections::IPropertySet **a2)
{
  Windows::Foundation::Collections::IPropertySet *pInputPropertySet; // r8
  const wchar_t *v3; // rdx
  Windows::Foundation::Collections::IPropertySet *v4; // r10
  Windows::Foundation::Collections::IPropertySet_vtbl *v5; // r9
  const wchar_t **v6; // rax
  const wchar_t *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  pInputPropertySet = *a2;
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
  v8 = ActivateApplicationForExperienceWithPropertySet(v7, v3, v4, (const wchar_t *)v5, pInputPropertySet, None, 0LL);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33Cu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  return v9;
}
