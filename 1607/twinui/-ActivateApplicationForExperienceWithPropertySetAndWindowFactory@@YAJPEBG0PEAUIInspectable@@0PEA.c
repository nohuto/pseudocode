/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002D830
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 * Callees:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_90fecc592580daee4c05eac4c638cdc2_@@@Z @ 0x18002D574 (--$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct IPropertyStore *a5,
        __int64 a6,
        char a7)
{
  int v7; // ebx
  __int64 result; // rax
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9[4] = 0LL;
  v9[2] = a2;
  v9[3] = a3;
  v9[1] = a6;
  v9[0] = a1;
  v7 = ActivateExperienceWithPropertySetCore<_lambda_90fecc592580daee4c05eac4c638cdc2_>(a1, a5, a7, (__int64)v9);
  result = 2150040146LL;
  if ( v7 != -2144927150 )
  {
    result = 2150040147LL;
    if ( v7 != -2144927149 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)v7,
          v9[0]);
      return (unsigned int)v7;
    }
  }
  return result;
}
