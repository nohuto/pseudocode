/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D718
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180415020 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@V-.c)
 * Callees:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@Z @ 0x1800D9EBC (--$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        struct IPropertyStore *a5,
        char a6,
        __int64 a7)
{
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10[0] = a1;
  v10[1] = a2;
  v10[2] = a3;
  v10[3] = a7;
  v7 = ActivateExperienceWithPropertySetCore<_lambda_8bd04181e3f7733dc8d539cb679ff25f_>(a4, a5, a6, (__int64)v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
