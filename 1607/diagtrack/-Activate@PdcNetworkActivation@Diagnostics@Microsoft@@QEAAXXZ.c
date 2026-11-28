/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009CD8
 * Callers:
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x180009C08 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     Pdcv2ActivationClientActivate @ 0x1800069AC (Pdcv2ActivationClientActivate.c)
 *     ?LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18001668C (-LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV-$basic_string@GU.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  const WCHAR *v8; // rdx
  int v9; // r10d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rdx
  int cData; // [rsp+28h] [rbp-59h]
  int pData; // [rsp+30h] [rbp-51h]
  int v15; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h]
  _BYTE v18[32]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v20[16]; // [rsp+98h] [rbp+17h] BYREF
  unsigned int *v21; // [rsp+A8h] [rbp+27h]
  int v22; // [rsp+B0h] [rbp+2Fh]
  int v23; // [rsp+B4h] [rbp+33h]
  int *v24; // [rsp+B8h] [rbp+37h]
  int v25; // [rsp+C0h] [rbp+3Fh]
  int v26; // [rsp+C4h] [rbp+43h]

  v17 = -2LL;
  v5 = *(_QWORD *)this;
  if ( v5 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 96) )
  {
    v15 = -1;
    v6 = Pdcv2ActivationClientActivate(
           v5,
           (__int64)this + 16,
           (__int64)this,
           a4,
           cData,
           pData,
           (_QWORD *)this + 1,
           &v15);
    v16 = v6;
    v7 = v15;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v8 = (const WCHAR *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v8);
      v21 = &v16;
      v22 = v9;
      v23 = 0;
      v15 = v7;
      v24 = &v15;
      v25 = v9;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D058, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)v19);
      v6 = v16;
    }
    if ( v6 < 0 )
    {
      std::wstring::wstring(v18, L"Activate");
      Microsoft::Diagnostics::PdcNetworkActivation::LogPdcNetworkEvent(this, v18, v16, v7);
      LOBYTE(v12) = 1;
      std::wstring::_Tidy(v18, v12, 0LL);
    }
    else
    {
      *((_BYTE *)this + 96) = 1;
      *((_QWORD *)this + 10) = GetTickCount64();
    }
  }
}
