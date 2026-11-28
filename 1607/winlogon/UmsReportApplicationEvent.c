/*
 * XREFs of UmsReportApplicationEvent @ 0x140067930
 * Callers:
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D02C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040440 (-InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     NotifyReportEvent @ 0x140065468 (NotifyReportEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UmsReportApplicationEvent(
        void *a1,
        WORD a2,
        __int64 a3,
        DWORD a4,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCWSTR *lpStrings,
        LPVOID lpRawData)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( !ReportEventW(a1, a2, 0, a4, 0LL, wNumStrings, dwDataSize, lpStrings, lpRawData) )
    return GetLastError();
  return v8;
}
