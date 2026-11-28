/*
 * XREFs of ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x1802A5B50
 * Callers:
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x1802A5BF8 (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802A5A58 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __fastcall ImePrivateMode::IsExplicitPrivateModeEnabled(ImePrivateMode *this)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // eax
  wil *v5; // rcx
  bool result; // al
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    wil::details::ReportUsageToService(
      0x5FA3F9u,
      &`wil::Feature<__WilFeatureTraits_Feature_ExplicitPrivateMode>::GetFeaturePropertyCache'::`2'::data,
      2u);
    v1 = 0;
    v10 = 0;
    v4 = wil::wnf_query_nothrow<unsigned long>(v2, &v9, &v10, v3);
    v5 = retaddr;
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFBB,
        (__int64)"internal\\sdk\\inc\\wil\\resource.h",
        (const char *)(unsigned int)v4);
    if ( v9 && v10 )
      v1 = 1;
    result = v1;
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"windows\\feime\\win8\\ea-shared\\libraries\\privatemode\\privatemodehelper.cpp",
      (const char *)v7);
    throw;
  }
  return result;
}
