/*
 * XREFs of UtcApi_ReloadSettings @ 0x18013E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A8B7C (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 UtcApi_ReloadSettings()
{
  int v0; // eax
  unsigned int v1; // ebx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v5,
      0x493E0u);
    v0 = Microsoft::Diagnostics::UtcApiManager::ReloadSettings((wil **)xmmword_18026EB48);
    v1 = v0;
    if ( v0 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v0);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v5);
    result = v1;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v2);
  }
  return result;
}
