/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A140
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        Windows::Foundation::Collections::IPropertySet **a2)
{
  Windows::Foundation::Collections::IPropertySet *v2; // r9
  HSTRING__ **v3; // rdx
  Windows::Foundation::Collections::IPropertySet_vtbl *v4; // r8
  wchar_t **v5; // rax
  wchar_t *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v3 = (HSTRING__ **)_V0[4];
  v4 = _V0[1][24].__vftable;
  if ( v3 )
    v3 = (HSTRING__ **)*v3;
  v5 = (wchar_t **)_V0[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v7 = ActivateApplicationForExperienceWithPropertySet(v6, v3, (const wchar_t *)v4, v2, None, 0LL);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30Cu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v7);
  return v8;
}
