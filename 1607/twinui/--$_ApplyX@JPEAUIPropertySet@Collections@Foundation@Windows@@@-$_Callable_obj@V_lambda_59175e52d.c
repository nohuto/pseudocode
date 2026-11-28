/*
 * XREFs of ??$_ApplyX@JPEAUIPropertySet@Collections@Foundation@Windows@@@?$_Callable_obj@V_lambda_59175e52d2719fb08217f8b00a9994e6_@@$0A@@std@@QEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18040C614
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_59175e52d2719fb08217f8b00a9994e6_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180415110 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_59175e52d2719fb08217f8b00a9994e6_@@$0A@@std@@V-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_ed68a437531c5f65600b47a219a8df56_@@@Z @ 0x18037F644 (--$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPE.c)
 */

__int64 __fastcall std::_Callable_obj<_lambda_59175e52d2719fb08217f8b00a9994e6_,0>::_ApplyX<long,Windows::Foundation::Collections::IPropertySet *>(
        _QWORD *a1,
        struct IPropertyStore **a2)
{
  struct IPropertyStore *v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // r9
  unsigned __int16 *v5; // r10
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (_QWORD *)a1[3];
  v4 = a1[5];
  v5 = *(unsigned __int16 **)(*a1 + 176LL);
  if ( v3 )
    v3 = (_QWORD *)*v3;
  v6 = (__int64 *)a1[1];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v11 = v7;
  v12 = v3;
  v13 = v4;
  v8 = ActivateExperienceWithPropertySetCore<_lambda_ed68a437531c5f65600b47a219a8df56_>(
         v5,
         v2,
         (__int64)v2,
         (__int64)v11);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v9);
  }
  return v9;
}
