/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009CB64
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x18009CA4C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     Pdcv2ActivationClientActivate @ 0x180152A14 (Pdcv2ActivationClientActivate.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  int v7; // r9d
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  _QWORD *v11; // rax
  const char *v12; // r9
  int cData; // [rsp+20h] [rbp-2E8h]
  int pData; // [rsp+28h] [rbp-2E0h]
  int v15; // [rsp+44h] [rbp-2C4h] BYREF
  const wchar_t *v16; // [rsp+48h] [rbp-2C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-2B8h]
  _QWORD v18[2]; // [rsp+58h] [rbp-2B0h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp-2A0h] BYREF
  __int64 v20; // [rsp+78h] [rbp-290h]
  _BYTE v21[8]; // [rsp+80h] [rbp-288h] BYREF
  _BYTE v22[504]; // [rsp+88h] [rbp-280h] BYREF
  _BYTE v23[16]; // [rsp+280h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+290h] [rbp-78h] BYREF
  _BYTE v25[16]; // [rsp+2B0h] [rbp-58h] BYREF
  int *v26; // [rsp+2C0h] [rbp-48h]
  __int64 v27; // [rsp+2C8h] [rbp-40h]
  _QWORD *v28; // [rsp+2D0h] [rbp-38h]
  __int64 v29; // [rsp+2D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v20 = -2LL;
  v5 = *(_QWORD *)this;
  if ( v5 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 96) )
  {
    v6 = -1LL;
    v7 = Pdcv2ActivationClientActivate(v5, (int)this + 16, (_DWORD)this, a4);
    v15 = v7;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v8 = (const WCHAR *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
      v26 = &v15;
      v27 = 4LL;
      LODWORD(v18[0]) = -1;
      v28 = v18;
      v29 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E287F, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)v24);
      v7 = v15;
    }
    if ( v7 < 0 )
    {
      try
      {
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v21,
          L"PdcNetworkActivationFailure_0",
          0x400000000000LL,
          0LL,
          cData,
          pData);
        v11 = (_QWORD *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) >= 8uLL )
          v11 = (_QWORD *)*v11;
        v18[0] = L"Name";
        v18[1] = 4LL;
        do
          ++v6;
        while ( *((_WORD *)v11 + v6) );
        JsonBuilder::AddValue(
          (unsigned int)v22,
          (unsigned int)&v16,
          0,
          (unsigned int)v23,
          (__int64)v18,
          245,
          2 * v6,
          (__int64)v11);
        v18[0] = *((_QWORD *)this + 11);
        v16 = L"Renewals";
        v17 = 8LL;
        JsonBuilder::AddValue(
          (unsigned int)v22,
          (unsigned int)v19,
          0,
          (unsigned int)v23,
          (__int64)&v16,
          246,
          8,
          (__int64)v18);
        LODWORD(v18[0]) = -1;
        v16 = L"Reason";
        v17 = 6LL;
        JsonBuilder::AddValue(
          (unsigned int)v22,
          (unsigned int)v19,
          0,
          (unsigned int)v23,
          (__int64)&v16,
          247,
          4,
          (__int64)v18);
        v16 = L"NtStatus";
        v17 = 8LL;
        JsonBuilder::AddValue(
          (unsigned int)v22,
          (unsigned int)v19,
          0,
          (unsigned int)v23,
          (__int64)&v16,
          247,
          4,
          (__int64)&v15);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
          1);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v12);
      }
    }
    else
    {
      *((_BYTE *)this + 96) = 1;
      *((_QWORD *)this + 10) = GetTickCount64();
    }
  }
}
