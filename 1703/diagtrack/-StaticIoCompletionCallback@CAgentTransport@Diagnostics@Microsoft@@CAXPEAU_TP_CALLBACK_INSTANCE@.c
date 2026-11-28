/*
 * XREFs of ?StaticIoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180104990
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?IoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x180103F0C (-IoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCIoRequest@Dia.c)
 *     ?ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1801044AC (-ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CAgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        unsigned __int64 a3,
        int a4,
        ULONG_PTR a5,
        PTP_IO a6)
{
  __int64 *v7; // rdi
  std::_Ref_count_base **v8; // rax
  std::_Ref_count_base *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rax
  unsigned int v12; // r8d
  int v13; // esi
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // rcx
  int v20; // eax
  bool v21; // [rsp+30h] [rbp-D8h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  ULONG_PTR v24; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v25[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v27; // [rsp+78h] [rbp-90h]
  _BYTE pData[32]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v29; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+ACh] [rbp-5Ch]
  int *v32; // [rsp+B0h] [rbp-58h]
  int v33; // [rsp+B8h] [rbp-50h]
  int v34; // [rsp+BCh] [rbp-4Ch]
  ULONG_PTR *v35; // [rsp+C0h] [rbp-48h]
  int v36; // [rsp+C8h] [rbp-40h]
  int v37; // [rsp+CCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v25[2] = -2LL;
  v25[0] = a3;
  v23 = a4;
  v24 = a5;
  v7 = (__int64 *)a2[1];
  v25[1] = v7;
  *(_OWORD *)v22 = 0LL;
  v8 = (std::_Ref_count_base **)Microsoft::Diagnostics::CAgentTransport::IoCompletionCallback(
                                  (__int64)a2,
                                  &v26,
                                  a3,
                                  a4,
                                  a5);
  v9 = *v8;
  v10 = v8[1];
  *v8 = 0LL;
  v8[1] = 0LL;
  v11 = v22[1];
  v22[1] = v10;
  v22[0] = v9;
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
    v9 = v22[0];
  }
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
    v9 = v22[0];
  }
  v12 = *((_DWORD *)v9 + 22) + v24;
  if ( v12 <= *((_DWORD *)v9 + 8) - *((_DWORD *)v9 + 6) )
  {
    *((_DWORD *)v9 + 22) = v12;
    v13 = 0;
  }
  else
  {
    v13 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  if ( *((_BYTE *)a2 + 152) )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v29 = v25;
      v30 = 8;
      v31 = 0;
      v32 = &v23;
      v33 = 4;
      v34 = 0;
      v35 = &v24;
      v36 = 8;
      v37 = 0;
      TlgWrite(v14, &unk_1801CD5FB, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
    return;
  }
  v17 = (unsigned int)v23;
  if ( v23 )
  {
    if ( v23 > 0 )
      v17 = (unsigned __int16)v23 | 0x80070000;
    goto LABEL_19;
  }
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
LABEL_19:
    v18 = *v7;
    v19 = v7;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(v18 + 32))(v19, v17, v22);
    goto LABEL_32;
  }
  if ( *(_BYTE *)v22[0] )
  {
    if ( *(_BYTE *)v22[0] == 2 )
    {
      v19 = v7;
      v18 = *v7;
      if ( (_DWORD)v24 != *((_DWORD *)v22[0] + 8) - *((_DWORD *)v22[0] + 6) )
      {
        v17 = 2147942634LL;
        goto LABEL_20;
      }
      (*(void (__fastcall **)(__int64 *, std::_Ref_count_base **))(v18 + 16))(v7, v22);
    }
    else
    {
      if ( *(_BYTE *)v22[0] == 1 )
      {
        v21 = 0;
        v20 = Microsoft::Diagnostics::CAgentTransport::ReadCompletionCallback(
                (Microsoft::Diagnostics::CAgentTransport *)a2,
                (__int64)v22,
                &v21);
        v17 = (unsigned int)v20;
        if ( v20 >= 0 )
        {
          if ( v21 )
          {
            LOBYTE(v17) = *((_BYTE *)a2 + 112);
            (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(*v7 + 24))(v7, v17, v22);
          }
          goto LABEL_32;
        }
        goto LABEL_19;
      }
      (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(*v7 + 32))(v7, 2147942413LL, v22);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64 *, std::_Ref_count_base **))(*v7 + 8))(v7, v22);
  }
LABEL_32:
  if ( v22[1] )
    std::_Ref_count_base::_Decref(v22[1]);
}
