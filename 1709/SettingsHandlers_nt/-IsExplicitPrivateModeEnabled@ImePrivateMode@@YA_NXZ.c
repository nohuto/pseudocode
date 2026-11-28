/*
 * XREFs of ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x18020407C
 * Callers:
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x180204108 (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180203F88 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __fastcall ImePrivateMode::IsExplicitPrivateModeEnabled(ImePrivateMode *this, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  int v5; // eax
  wil *v6; // rcx
  bool result; // al
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v4 = 0;
    v11 = 0;
    v5 = wil::wnf_query_nothrow<unsigned long>((__int64)this, &v10, &v11, a4);
    v6 = retaddr;
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5260LL,
        (__int64)"internal\\sdk\\inc\\wil\\resource.h",
        (const char *)(unsigned int)v5);
    if ( v10 && v11 )
      v4 = 1;
    result = v4;
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      28LL,
      (__int64)"onecoreuap\\windows\\feime\\win8\\ea-shared\\libraries\\privatemode\\privatemodehelper.cpp",
      (const char *)v8);
    throw;
  }
  return result;
}
