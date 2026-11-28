/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC
 * Callers:
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007244 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C9670 (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800F5A60 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     Pdcv2ActivationClientDeactivate @ 0x180006884 (Pdcv2ActivationClientDeactivate.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // r14
  int *v5; // rcx
  int v6; // eax
  _QWORD *Src; // rbx
  __int64 v8; // rax
  const char *v9; // r9
  const WCHAR *v10; // rdx
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int cData; // [rsp+20h] [rbp-298h]
  int pData; // [rsp+28h] [rbp-290h]
  char v16; // [rsp+30h] [rbp-288h]
  _Mtx_t v17; // [rsp+40h] [rbp-278h] BYREF
  __int64 v18; // [rsp+48h] [rbp-270h]
  int v19; // [rsp+50h] [rbp-268h] BYREF
  int v20; // [rsp+54h] [rbp-264h] BYREF
  int v21[4]; // [rsp+58h] [rbp-260h] BYREF
  ULONGLONG v22; // [rsp+68h] [rbp-250h] BYREF
  __int64 v23; // [rsp+70h] [rbp-248h] BYREF
  _QWORD v24[3]; // [rsp+78h] [rbp-240h] BYREF
  void **v25; // [rsp+90h] [rbp-228h] BYREF
  int v26[66]; // [rsp+98h] [rbp-220h] BYREF
  int v27[28]; // [rsp+1A0h] [rbp-118h] BYREF
  _BYTE v28[32]; // [rsp+210h] [rbp-A8h] BYREF
  _BYTE v29[16]; // [rsp+230h] [rbp-88h] BYREF
  int *v30; // [rsp+240h] [rbp-78h]
  __int64 v31; // [rsp+248h] [rbp-70h]
  ULONGLONG *v32; // [rsp+250h] [rbp-68h]
  __int64 v33; // [rsp+258h] [rbp-60h]
  __int64 v34; // [rsp+260h] [rbp-58h]
  __int64 v35; // [rsp+268h] [rbp-50h]
  int *v36; // [rsp+270h] [rbp-48h]
  __int64 v37; // [rsp+278h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v24[1] = -2LL;
  v4 = 0;
  v19 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 104));
  if ( *(_QWORD *)a1 )
  {
    v5 = *(int **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 96) )
      {
        v19 = Pdcv2ActivationClientDeactivate(v5);
        v23 = *(_QWORD *)(a1 + 80);
        v22 = GetTickCount64() - *(_QWORD *)(a1 + 80);
        v24[0] = *(_QWORD *)(a1 + 88);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v10 = (const WCHAR *)(a1 + 48);
          if ( *(_QWORD *)(a1 + 72) >= 8uLL )
            v10 = *(const WCHAR **)v10;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v10);
          v30 = &v19;
          v31 = 4LL;
          v32 = &v22;
          v33 = 8LL;
          v34 = v11;
          v35 = 8LL;
          v20 = a2;
          v36 = &v20;
          v37 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC415, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)v28);
        }
        *(_BYTE *)(a1 + 96) = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
        v4 = 1;
      }
    }
  }
  if ( (_BYTE)v18 )
  {
    v6 = _Mtx_unlock(v17);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  if ( v4 )
  {
    try
    {
      v16 = 0;
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        &v25,
        L"PdcNetworkActivation_4",
        0x400000000000LL,
        0LL,
        cData,
        pData,
        v16);
      v25 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v17 = (_Mtx_t)L"State";
      v18 = 5LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 245, 20, L"Deactivate");
      Src = (_QWORD *)(a1 + 48);
      if ( Src[3] >= 8uLL )
        Src = (_QWORD *)*Src;
      v17 = (_Mtx_t)L"Name";
      v18 = 4LL;
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)Src + v8) );
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 245, 2 * v8, Src);
      v17 = (_Mtx_t)L"Start";
      v18 = 5LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 246, 8, &v23);
      v17 = (_Mtx_t)L"Duration";
      v18 = 8LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 246, 8, &v22);
      v17 = (_Mtx_t)L"Renewals";
      v18 = 8LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 246, 8, v24);
      v20 = a2;
      v17 = (_Mtx_t)L"Reason";
      v18 = 6LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 247, 4, &v20);
      v17 = (_Mtx_t)L"NtStatus";
      v18 = 8LL;
      JsonBuilder::AddValue((int)v26, (int)v21, 0, (int)v27, (__int64)&v17, 247, 4, &v19);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v25,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v25);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v9);
    }
  }
}
