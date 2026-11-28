/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800592CC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180039080 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013F2B8 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl
  int v4; // eax
  const WCHAR *v5; // rdx
  bool v6; // cf
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+40h] [rbp-9h] BYREF
  char v11; // [rsp+48h] [rbp-1h]
  int *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  char *v15; // [rsp+70h] [rbp+27h]
  __int64 p_pData; // [rsp+78h] [rbp+2Fh]
  _BYTE v17[16]; // [rsp+80h] [rbp+37h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_BYTE *)this;
  *((_QWORD *)this + 120) = TickCount64;
  Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers((__int64)xmmword_18026EAC8, v3);
  pData = off_1801B34B0;
  v11 = v3;
  p_pData = (__int64)&pData;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_18026EB58, &pData);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v4 = *(char *)this;
    v5 = (const WCHAR *)((char *)this + 8);
    v14 = 0;
    v6 = *((_QWORD *)this + 4) < 8uLL;
    v9 = v4;
    v12 = &v9;
    v15 = (char *)this + 1;
    v13 = 4;
    p_pData = 1LL;
    if ( !v6 )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DED90, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
