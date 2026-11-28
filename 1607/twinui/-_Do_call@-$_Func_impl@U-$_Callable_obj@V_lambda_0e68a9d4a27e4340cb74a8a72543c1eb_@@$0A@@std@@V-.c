/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180415020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D718 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        _QWORD *a1,
        struct IPropertyStore **a2)
{
  struct IPropertyStore *v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // r10
  unsigned __int16 *v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (_QWORD *)a1[4];
  v4 = a1[6];
  v5 = *(unsigned __int16 **)(a1[1] + 176LL);
  if ( v3 )
    v3 = (_QWORD *)*v3;
  v6 = (__int64 *)a1[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = ActivateApplicationForExperienceWithPropertySet(v7, (__int64)v3, v4, v5, v2, 0, 0LL);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
