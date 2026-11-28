/*
 * XREFs of ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C666C
 * Callers:
 *     ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C0A60 (-LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     _lambda_95a38860529559509a84da1a8c097cac_::operator() @ 0x1800CEBA4 (_lambda_95a38860529559509a84da1a8c097cac_--operator().c)
 *     ?LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA?AV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D0E14 (-LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA-AV-$vector@UC.c)
 *     ?DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D53FC (-DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18012746C (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180129E18 (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC (-IsUiLanguageRtl@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180052368 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 0);
}
