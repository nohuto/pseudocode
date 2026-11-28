/*
 * XREFs of ?ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1801044AC
 * Callers:
 *     ?StaticIoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180104990 (-StaticIoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C (-PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest@Diagnostics@.c)
 *     ?Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801045D0 (-Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::CAgentTransport *this,
        __int64 a2,
        bool *a3)
{
  _DWORD *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  unsigned int v11; // edx
  int v12[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::Diagnostics::CAgentTransport *v13; // [rsp+28h] [rbp-40h]
  int *v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v6 = *(_DWORD **)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) != *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL) )
  {
    memset(v6 + 12, 0, 0x20uLL);
    v13 = this;
    *(_QWORD *)v12 = &off_18019CD38;
    v14 = v12;
    v7 = Microsoft::Diagnostics::CAgentTransport::PerformIo((__int64)this, a2, (__int64)v12);
    if ( v7 < 0 )
    {
      v8 = 707LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 120) )
    return 0LL;
  if ( v6[8] - v6[6] != 8 )
  {
    v10 = 718LL;
LABEL_9:
    v7 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x8007000DLL);
    return (unsigned int)v7;
  }
  *((_QWORD *)this + 14) = **((_QWORD **)v6 + 3);
  v11 = *((_DWORD *)this + 29);
  if ( v11 > 0x500000 )
  {
    v10 = 727LL;
    goto LABEL_9;
  }
  if ( v11 )
  {
    *((_BYTE *)this + 120) = 1;
    v7 = Microsoft::Diagnostics::CAgentTransport::Receive(this, v11);
    if ( v7 < 0 )
    {
      v8 = 732LL;
      goto LABEL_4;
    }
    *a3 = 0;
  }
  return 0LL;
}
