/*
 * XREFs of UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x1801035F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800AB80C (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 */

__int64 __fastcall UtcApi_DownloadLatestSettingsForNamespaceAsync(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v6 = Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsForNamespaceAsync(
           xmmword_1801CF050,
           a2,
           a3,
           a4,
           a5,
           a6);
    v8 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
