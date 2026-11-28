/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000727C
 * Callers:
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x1800071A4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     Pdcv2ActivationClientActivate @ 0x180006560 (Pdcv2ActivationClientActivate.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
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
  int v8; // r14d
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  _QWORD *Src; // rax
  const char *v13; // r9
  int cData; // [rsp+20h] [rbp-268h]
  int cDataa; // [rsp+20h] [rbp-268h]
  int pData; // [rsp+28h] [rbp-260h]
  int pDataa; // [rsp+28h] [rbp-260h]
  int v18; // [rsp+30h] [rbp-258h]
  int v19; // [rsp+40h] [rbp-248h] BYREF
  int v20; // [rsp+44h] [rbp-244h] BYREF
  __int64 v21; // [rsp+48h] [rbp-240h] BYREF
  __int64 v22; // [rsp+50h] [rbp-238h]
  __int64 v23[2]; // [rsp+58h] [rbp-230h] BYREF
  int v24[4]; // [rsp+68h] [rbp-220h] BYREF
  __int64 v25; // [rsp+78h] [rbp-210h]
  void **v26; // [rsp+80h] [rbp-208h] BYREF
  int v27[66]; // [rsp+88h] [rbp-200h] BYREF
  int v28[28]; // [rsp+190h] [rbp-F8h] BYREF
  _BYTE v29[32]; // [rsp+200h] [rbp-88h] BYREF
  _BYTE v30[16]; // [rsp+220h] [rbp-68h] BYREF
  int *v31; // [rsp+230h] [rbp-58h]
  __int64 v32; // [rsp+238h] [rbp-50h]
  __int64 *v33; // [rsp+240h] [rbp-48h]
  __int64 v34; // [rsp+248h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v25 = -2LL;
  v5 = *(_QWORD *)this;
  if ( v5 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 96) )
  {
    v6 = -1LL;
    v19 = -1;
    v7 = Pdcv2ActivationClientActivate(
           v5,
           (__int64)this + 16,
           (__int64)this,
           a4,
           cData,
           pData,
           (_QWORD *)this + 1,
           &v19);
    v20 = v7;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v9 = (const WCHAR *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v9 = *(const WCHAR **)v9;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v9);
      v31 = &v20;
      v32 = 4LL;
      v8 = v19;
      LODWORD(v23[0]) = v19;
      v33 = v23;
      v34 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC470, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
      v7 = v20;
    }
    else
    {
      v8 = v19;
    }
    if ( v7 < 0 )
    {
      try
      {
        LOBYTE(v18) = 0;
        LOBYTE(pDataa) = 0;
        LOBYTE(cDataa) = 0;
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          &v26,
          L"PdcNetworkActivationFailure_0",
          0x400000000000LL,
          0LL,
          cDataa,
          pDataa,
          v18);
        v26 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        Src = (_QWORD *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) >= 8uLL )
          Src = (_QWORD *)*Src;
        v23[0] = (__int64)L"Name";
        v23[1] = 4LL;
        do
          ++v6;
        while ( *((_WORD *)Src + v6) );
        JsonBuilder::AddValue((int)v27, (int)&v21, 0, (int)v28, (__int64)v23, 245, 2 * v6, Src);
        v23[0] = *((_QWORD *)this + 11);
        v21 = (__int64)L"Renewals";
        v22 = 8LL;
        JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v21, 246, 8, v23);
        LODWORD(v23[0]) = v8;
        v21 = (__int64)L"Reason";
        v22 = 6LL;
        JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v21, 247, 4, v23);
        v21 = (__int64)L"NtStatus";
        v22 = 8LL;
        JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v21, 247, 4, &v20);
        Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v26,
          1);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v26);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x64,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v13);
      }
    }
    else
    {
      *((_BYTE *)this + 96) = 1;
      *((_QWORD *)this + 10) = GetTickCount64();
    }
  }
}
