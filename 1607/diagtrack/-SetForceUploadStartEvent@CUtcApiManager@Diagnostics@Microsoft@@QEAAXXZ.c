/*
 * XREFs of ?SetForceUploadStartEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADDB4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::SetForceUploadStartEvent(
        wil::details **this,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D118, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[51], a2);
}
