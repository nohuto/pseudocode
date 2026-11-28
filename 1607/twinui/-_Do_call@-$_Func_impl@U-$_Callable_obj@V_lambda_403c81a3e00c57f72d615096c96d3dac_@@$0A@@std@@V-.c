/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804150A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  const WCHAR *v3; // rdx
  __int64 v4; // r8
  const unsigned __int16 **v5; // rax
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v3 = (const WCHAR *)a1[4];
  v4 = *(_QWORD *)(a1[1] + 176LL);
  if ( v3 )
    v3 = *(const WCHAR **)v3;
  v5 = (const unsigned __int16 **)a1[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v7 = ActivateApplicationForExperienceWithPropertySet(v6, v3, v4, v2, 0, 0LL);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
