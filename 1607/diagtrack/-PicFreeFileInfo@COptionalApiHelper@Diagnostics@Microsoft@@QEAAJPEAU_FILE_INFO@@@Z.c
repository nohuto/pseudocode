/*
 * XREFs of ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544
 * Callers:
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800201A0 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     ??1?$ScopeExitFn@V_lambda_7fb614b11d81f0f2615c696b17eed4f0_@@@details@wil@@QEAA@XZ @ 0x18007E034 (--1-$ScopeExitFn@V_lambda_7fb614b11d81f0f2615c696b17eed4f0_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_ad5e69249fc50898c93fc59a1f3bd73f_@@@details@wil@@QEAA@XZ @ 0x1800E605C (--1-$ScopeExitFn@V_lambda_ad5e69249fc50898c93fc59a1f3bd73f_@@@details@wil@@QEAA@XZ.c)
 *     ?IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E6440 (-IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ??1?$ScopeExitFn@V_lambda_1c85470d19b9ed52609236f5a201df3d_@@@details@wil@@QEAA@XZ @ 0x18013DE84 (--1-$ScopeExitFn@V_lambda_1c85470d19b9ed52609236f5a201df3d_@@@details@wil@@QEAA@XZ.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z @ 0x18013F024 (-WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(
        Microsoft::Diagnostics::COptionalApiHelper *this,
        struct _FILE_INFO *a2,
        __int64 a3,
        const char *a4)
{
  __int64 (__fastcall *v4)(struct _FILE_INFO *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 (__fastcall *)(struct _FILE_INFO *))*((_QWORD *)this + 13);
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
      a4);
    JUMPOUT(0x180074D64LL);
  }
  return v4(a2);
}
