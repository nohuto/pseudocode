/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18009CECC
 * Callers:
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005776C (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CB0C (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x18009D390 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     Pdcv2ActivationClientDeactivate @ 0x180152D20 (Pdcv2ActivationClientDeactivate.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // r14
  void *v5; // rcx
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  const char *v13; // r9
  int cData; // [rsp+20h] [rbp-318h]
  int pData; // [rsp+28h] [rbp-310h]
  _Mtx_t v16; // [rsp+40h] [rbp-2F8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-2F0h]
  int v18; // [rsp+50h] [rbp-2E8h] BYREF
  int v19; // [rsp+54h] [rbp-2E4h] BYREF
  _BYTE v20[16]; // [rsp+58h] [rbp-2E0h] BYREF
  ULONGLONG v21; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-2C8h] BYREF
  _QWORD v23[3]; // [rsp+78h] [rbp-2C0h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp-2A8h] BYREF
  _BYTE v25[504]; // [rsp+98h] [rbp-2A0h] BYREF
  _BYTE v26[16]; // [rsp+290h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+2A0h] [rbp-98h] BYREF
  _BYTE v28[16]; // [rsp+2C0h] [rbp-78h] BYREF
  int *v29; // [rsp+2D0h] [rbp-68h]
  __int64 v30; // [rsp+2D8h] [rbp-60h]
  ULONGLONG *v31; // [rsp+2E0h] [rbp-58h]
  __int64 v32; // [rsp+2E8h] [rbp-50h]
  __int64 v33; // [rsp+2F0h] [rbp-48h]
  __int64 v34; // [rsp+2F8h] [rbp-40h]
  int *v35; // [rsp+300h] [rbp-38h]
  __int64 v36; // [rsp+308h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v23[1] = -2LL;
  v4 = 0;
  v18 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 104));
  if ( *(_QWORD *)a1 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 96) )
      {
        v18 = Pdcv2ActivationClientDeactivate(v5);
        v22 = *(_QWORD *)(a1 + 80);
        v21 = GetTickCount64() - *(_QWORD *)(a1 + 80);
        v23[0] = *(_QWORD *)(a1 + 88);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
        {
          v6 = (const WCHAR *)(a1 + 48);
          if ( *(_QWORD *)(a1 + 72) >= 8uLL )
            v6 = *(const WCHAR **)v6;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v6);
          v29 = &v18;
          v30 = 4LL;
          v31 = &v21;
          v32 = 8LL;
          v33 = v7;
          v34 = 8LL;
          v19 = a2;
          v35 = &v19;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2824, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
        }
        *(_BYTE *)(a1 + 96) = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
        v4 = 1;
      }
    }
  }
  if ( (_BYTE)v17 )
  {
    v10 = _Mtx_unlock(v16);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  if ( v4 )
  {
    try
    {
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v24,
        L"PdcNetworkActivation_4",
        0x400000000000LL,
        0LL,
        cData,
        pData);
      v16 = (_Mtx_t)L"State";
      v17 = 5LL;
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        245,
        20,
        (__int64)L"Deactivate");
      v11 = (_QWORD *)(a1 + 48);
      if ( v11[3] >= 8uLL )
        v11 = (_QWORD *)*v11;
      v16 = (_Mtx_t)L"Name";
      v17 = 4LL;
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)v11 + v12) );
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        245,
        2 * v12,
        (__int64)v11);
      v16 = (_Mtx_t)L"Start";
      v17 = 5LL;
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        246,
        8,
        (__int64)&v22);
      v16 = (_Mtx_t)L"Duration";
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        246,
        8,
        (__int64)&v21);
      v16 = (_Mtx_t)L"Renewals";
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        246,
        8,
        (__int64)v23);
      v19 = a2;
      v16 = (_Mtx_t)L"Reason";
      v17 = 6LL;
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        247,
        4,
        (__int64)&v19);
      v16 = (_Mtx_t)L"NtStatus";
      v17 = 8LL;
      JsonBuilder::AddValue(
        (unsigned int)v25,
        (unsigned int)v20,
        0,
        (unsigned int)v26,
        (__int64)&v16,
        247,
        4,
        (__int64)&v18);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        1);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v13);
    }
  }
}
