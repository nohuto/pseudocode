/*
 * XREFs of ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18003F590
 * Callers:
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800201A0 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     ?IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E6440 (-IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z @ 0x18013F024 (-WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::COptionalApiHelper::PicRetrieveFileInfo(
        Microsoft::Diagnostics::COptionalApiHelper *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct _FILE_INFO **a4)
{
  __int64 (__fastcall *v4)(const unsigned __int16 *, _QWORD, struct _FILE_INFO **); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 (__fastcall *)(const unsigned __int16 *, _QWORD, struct _FILE_INFO **))*((_QWORD *)this + 12);
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
      (const char *)a4);
    JUMPOUT(0x180074D7CLL);
  }
  return v4(a2, a3, a4);
}
