/*
 * XREFs of ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48
 * Callers:
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B4C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180051F44 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077AF8 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180038694 (-ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@.c)
 *     ?HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800398F0 (-HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Trig.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013F2B8 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfRingBuffersHaveData(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        const enum TriggerLatency *a2)
{
  unsigned int v2; // ebx
  char v4; // al
  char v5; // bl
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // [rsp+30h] [rbp-29h] BYREF
  char v9; // [rsp+31h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-25h] BYREF
  int v11; // [rsp+38h] [rbp-21h] BYREF
  __int128 v12; // [rsp+40h] [rbp-19h]
  __int128 v13; // [rsp+50h] [rbp-9h]
  __int64 (__fastcall **pData)(); // [rsp+60h] [rbp+7h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh]
  unsigned int *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]
  int *v19; // [rsp+90h] [rbp+37h]
  __int64 p_pData; // [rsp+98h] [rbp+3Fh]

  v2 = 0;
  v10 = 0;
  do
  {
    if ( !a2 || (_BYTE)v2 == *(_BYTE *)a2 )
    {
      Microsoft::Diagnostics::RingBufferEventStore::ArePreCompressBuffersEmpty((__int64)xmmword_18026EAC8, v2);
      if ( !v4 )
        goto LABEL_8;
      *((_QWORD *)&v13 + 1) = &v8;
      LOBYTE(v13) = v2;
      pData = off_1801B33B0;
      p_pData = (__int64)&pData;
      v8 = 1;
      v15 = v13;
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_18026EB58, &pData);
      if ( !v8 )
        goto LABEL_8;
      v5 = v10;
      if ( Microsoft::Diagnostics::RingBufferEventStore::HasRemainingData((__int64)xmmword_18026EAC8, 255, v10) )
        goto LABEL_8;
      v9 = 0;
      *((_QWORD *)&v12 + 1) = &v9;
      pData = off_1801B3380;
      LOBYTE(v12) = -1;
      BYTE1(v12) = v5;
      p_pData = (__int64)&pData;
      v15 = v12;
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_18026EB58, &pData);
      if ( v9 )
      {
LABEL_8:
        if ( a2 )
          v11 = *(char *)a2;
        else
          v11 = -1;
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          {
            v18 = 0;
            v16 = &v10;
            v19 = &v11;
            v17 = 4;
            p_pData = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE482, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
          }
        }
        Microsoft::Diagnostics::SystemStateManager::SetTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                             + 1));
      }
      v2 = v10;
    }
    v10 = ++v2;
  }
  while ( v2 < 3 );
}
