/*
 * XREFs of UtcApi_ForceUpload @ 0x180103830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall UtcApi_ForceUpload(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::CUtcApiManager::ForceUpload(xmmword_1801CF050, a2, a3, a4);
    v6 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v4);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
