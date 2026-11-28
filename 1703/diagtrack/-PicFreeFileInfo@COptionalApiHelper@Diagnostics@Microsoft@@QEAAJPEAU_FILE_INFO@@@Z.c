/*
 * XREFs of ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C
 * Callers:
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x180033D50 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     wil::details::ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___::_ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___ @ 0x1800CBDA4 (wil--details--ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___--_ScopeExitFn__lambda_7fb6.c)
 *     wil::details::ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___::_ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___ @ 0x180139B04 (wil--details--ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___--_ScopeExitFn__lambda_2e5c.c)
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     wil::details::ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___::_ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___ @ 0x180196FB8 (wil--details--ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___--_ScopeExitFn__lambda_09d4.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764 (-WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
    JUMPOUT(0x1800C4940LL);
  }
  return v4(a2);
}
