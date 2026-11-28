/*
 * XREFs of _lambda_f874cb9c14c3e7586b36dd56fed42265_::_lambda_invoker_cdecl_ @ 0x180171560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180157AFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4Repor.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180171660 (-InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_f874cb9c14c3e7586b36dd56fed42265_::_lambda_invoker_cdecl_(
        SystemSettings::Personalization::LockScreenSingleton *a1,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    wil::Feature<__WilFeatureTraits_Feature_LockUTMMigration>::ReportUsageToService((__int64)a1, a2, a3);
    v4 = SystemSettings::Personalization::LockScreenSingleton::InitializeTileManager(a1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        54LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
        (const char *)(unsigned int)v4);
    v7 = 1;
    v8 = (unsigned int *)&v7;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)a1,
      &v8);
  }
  return 1LL;
}
