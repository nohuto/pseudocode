/*
 * XREFs of ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x18000A180
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

DWORD __fastcall Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(
        __int64 a1,
        void *const *a2,
        const GUID *a3,
        const GUID *a4)
{
  DWORD v4; // edi
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (unsigned int)a4;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A795, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return WaitForMultipleObjects(5u, a2, 0, v4);
}
