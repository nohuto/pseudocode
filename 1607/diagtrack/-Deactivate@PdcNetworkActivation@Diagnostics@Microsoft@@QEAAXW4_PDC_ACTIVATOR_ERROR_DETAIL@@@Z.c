/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180009B34
 * Callers:
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009CA0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F04 (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800AA3D0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     Pdcv2ActivationClientDeactivate @ 0x180006CD8 (Pdcv2ActivationClientDeactivate.c)
 *     ?LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18001668C (-LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV-$basic_string@GU.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  int *v5; // rcx
  __int64 v6; // rdx
  const WCHAR *v7; // rdx
  int v8; // r10d
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  unsigned int v11; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-65h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+98h] [rbp-9h] BYREF
  unsigned int *v17; // [rsp+A8h] [rbp+7h]
  int v18; // [rsp+B0h] [rbp+Fh]
  int v19; // [rsp+B4h] [rbp+13h]
  _QWORD *v20; // [rsp+B8h] [rbp+17h]
  int v21; // [rsp+C0h] [rbp+1Fh]
  int v22; // [rsp+C4h] [rbp+23h]
  __int64 v23; // [rsp+C8h] [rbp+27h]
  int v24; // [rsp+D0h] [rbp+2Fh]
  int v25; // [rsp+D4h] [rbp+33h]
  int *v26; // [rsp+D8h] [rbp+37h]
  int v27; // [rsp+E0h] [rbp+3Fh]
  int v28; // [rsp+E4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  result = &retaddr;
  v13[1] = -2LL;
  if ( *(_QWORD *)a1 )
  {
    v5 = *(int **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 96) )
      {
        v11 = Pdcv2ActivationClientDeactivate(v5);
        v13[0] = GetTickCount64() - *(_QWORD *)(a1 + 80);
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v7 = (const WCHAR *)(a1 + 48);
          if ( *(_QWORD *)(a1 + 72) >= 8uLL )
            v7 = *(const WCHAR **)v7;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v7);
          v17 = &v11;
          v18 = v8;
          v19 = 0;
          v20 = v13;
          v21 = 8;
          v22 = 0;
          v23 = a1 + 88;
          v24 = 8;
          v25 = 0;
          v12 = a2;
          v26 = (int *)&v12;
          v27 = v8;
          v28 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CFFD, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::wstring::wstring(v14, L"Deactivate");
        Microsoft::Diagnostics::PdcNetworkActivation::LogPdcNetworkEvent(a1, v14, v11, a2);
        LOBYTE(v6) = 1;
        result = (_UNKNOWN **)std::wstring::_Tidy(v14, v6, 0LL);
        *(_BYTE *)(a1 + 96) = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
      }
    }
  }
  return result;
}
