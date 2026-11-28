/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003B940
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003BD98 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029DE4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@W4TriggerCategory@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003D740 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x18016CD48 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        volatile __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        _FILETIME a9)
{
  LPCSTR v12; // rdx
  char v13; // di
  char v14; // bl
  char v15; // al
  int v16; // r9d
  int v17; // r8d
  ULONGLONG v18; // r10
  const CHAR *v19; // rdx
  __int64 v20; // rdi
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  char v23; // al
  const CHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  bool v28; // [rsp+58h] [rbp-B0h] BYREF
  char v29; // [rsp+59h] [rbp-AFh] BYREF
  __int16 v30; // [rsp+5Ah] [rbp-AEh] BYREF
  __int16 v31; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v32; // [rsp+5Eh] [rbp-AAh] BYREF
  __int16 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v34; // [rsp+62h] [rbp-A6h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v39[3]; // [rsp+88h] [rbp-80h] BYREF
  LPCSTR psz[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v42; // [rsp+B8h] [rbp-50h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int16 *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  __int16 *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  __int64 v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int64 *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  bool *v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  __int64 *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  char *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  _BYTE v61[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v62[16]; // [rsp+198h] [rbp+90h] BYREF
  __int16 *v63; // [rsp+1A8h] [rbp+A0h]
  __int64 v64; // [rsp+1B0h] [rbp+A8h]
  __int16 *v65; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  __int64 v67; // [rsp+1C8h] [rbp+C0h]
  __int64 v68; // [rsp+1D0h] [rbp+C8h]
  __int64 v69; // [rsp+1D8h] [rbp+D0h]
  __int64 v70; // [rsp+1E0h] [rbp+D8h]
  _QWORD *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  __int16 *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  __int64 *v75; // [rsp+208h] [rbp+100h]
  __int64 v76; // [rsp+210h] [rbp+108h]

  v39[1] = -2LL;
  v35 = a4;
  v39[2] = a6;
  SystemTimeAsFileTime = a9;
  v41 = 0LL;
  v42 = 15LL;
  LOBYTE(psz[0]) = 0;
  if ( (TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
     || TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18026C0A0, 0, 0LL)
     && (*(_BYTE *)(a3 + 324) & 0x40) != 0)
    && psz != (LPCSTR *)a2 )
  {
    v12 = (LPCSTR)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v12 = *(LPCSTR *)a2;
    std::string::assign((void **)psz, v12, *(_QWORD *)(a2 + 16));
  }
  Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(*(&xmmword_18026EB38 + 1));
  v13 = *(_BYTE *)(a3 + 44);
  v14 = *(_BYTE *)(a3 + 45);
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  LOBYTE(v16) = v13;
  LOBYTE(v17) = v14;
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    (int)a1,
    a2,
    v17,
    v16,
    v15,
    a6,
    a7,
    a8,
    *(Microsoft::Diagnostics::RingBufferEventStore **)&SystemTimeAsFileTime);
  if ( v41 )
  {
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, v18) )
    {
      v19 = (const CHAR *)psz;
      if ( v42 >= 0x10 )
        v19 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v19);
      v31 = *(char *)(a3 + 45);
      v45 = &v31;
      v46 = 2LL;
      v32 = *(char *)(a3 + 44);
      v47 = &v32;
      v48 = 2LL;
      v20 = v35;
      v49 = v35;
      v50 = 16LL;
      v51 = a5;
      v52 = 16LL;
      v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
      v53 = &v38;
      v54 = 8LL;
      v28 = (*(_BYTE *)(a3 + 324) & 0x40) != 0;
      v55 = &v28;
      v56 = 1LL;
      LODWORD(v37) = *(_DWORD *)(a3 + 312);
      v57 = &v37;
      v58 = 4LL;
      v29 = a7;
      v59 = &v29;
      v60 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD7B8, v21, v22, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v20 = v35;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18026C0A0, 0, 0LL) )
    {
      v23 = *(_BYTE *)(a3 + 324);
      if ( ((v23 & 0x40) != 0 || v23 < 0) && dword_18026C0A0 > 5u )
      {
        v24 = (const CHAR *)psz;
        if ( v42 >= 0x10 )
          v24 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v24);
        v33 = *(char *)(a3 + 45);
        v63 = &v33;
        v64 = 2LL;
        v34 = *(char *)(a3 + 44);
        v65 = &v34;
        v66 = 2LL;
        v67 = v20;
        v68 = 16LL;
        v69 = a5;
        v70 = 16LL;
        v39[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
        v71 = v39;
        v72 = 8LL;
        LOBYTE(v30) = (*(_BYTE *)(a3 + 324) & 0x40) != 0;
        v73 = &v30;
        v74 = 1LL;
        LODWORD(v35) = *(_DWORD *)(a3 + 312);
        v75 = &v35;
        v76 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18026C0A0, &unk_1801DD72A, v25, v26, 0xAu, (EVENT_DATA_DESCRIPTOR *)v61);
      }
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(a1, *(_QWORD *)&SystemTimeAsFileTime);
  std::string::_Tidy_deallocate((__int64)psz);
  return std::wstring::_Tidy_deallocate(a6);
}
