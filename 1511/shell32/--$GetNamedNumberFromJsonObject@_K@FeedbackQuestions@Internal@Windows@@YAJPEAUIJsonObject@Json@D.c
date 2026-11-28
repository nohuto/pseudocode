/*
 * XREFs of ??$GetNamedNumberFromJsonObject@_K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEA_K@Z @ 0x1805B0C9C
 * Callers:
 *     ?GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@_KPEA_K@Z @ 0x1805B19A8 (-GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonOb.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  int v5; // edx
  double v6; // xmm0_8
  unsigned __int64 v7; // rcx
  double v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, double *))(v3 + 88))(a1, a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    v7 = 0LL;
    if ( v9 >= 9.223372036854776e18 )
    {
      v6 = v9 - 9.223372036854776e18;
      if ( v9 - 9.223372036854776e18 < 9.223372036854776e18 )
        v7 = 0x8000000000000000uLL;
    }
    *a3 = v7 + (unsigned int)(int)v6;
  }
  return (unsigned int)v5;
}
