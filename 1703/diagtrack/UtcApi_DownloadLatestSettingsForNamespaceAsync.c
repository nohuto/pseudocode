/*
 * XREFs of UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18015F300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800F6F48 (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_DownloadLatestSettingsForNamespaceAsync(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v9 = Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsForNamespaceAsync(
           *(&xmmword_18024C568 + 1),
           a2,
           a3,
           a4,
           a5,
           a6);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v11);
  }
  return result;
}
