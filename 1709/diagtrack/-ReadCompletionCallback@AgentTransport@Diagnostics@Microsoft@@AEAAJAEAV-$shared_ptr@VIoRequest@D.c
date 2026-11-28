/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AE6E4
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800AEBC0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800AE7FC (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 *a2,
        bool *a3)
{
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  unsigned int v12; // edx
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::Diagnostics::AgentTransport *v14; // [rsp+28h] [rbp-40h]
  int *v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = *(_DWORD *)(*a2 + 88) == *(_DWORD *)(*a2 + 32) - *(_DWORD *)(*a2 + 24);
  v6 = *a2;
  v7 = *(_DWORD *)(*a2 + 32) - *(_DWORD *)(*a2 + 24);
  if ( *(_DWORD *)(*a2 + 88) != v7 )
  {
    memset((void *)(v6 + 48), 0, 0x20uLL);
    v14 = this;
    *(_QWORD *)v13 = &off_1801B3AE8;
    v15 = v13;
    v8 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, a2, (__int64)v13);
    if ( v8 < 0 )
    {
      v9 = 697LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 120) )
    return 0LL;
  if ( v7 != 8 )
  {
    v11 = 708LL;
LABEL_9:
    v8 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x8007000DLL);
    return (unsigned int)v8;
  }
  *((_QWORD *)this + 14) = **(_QWORD **)(v6 + 24);
  v12 = *((_DWORD *)this + 29);
  if ( v12 > 0x500000 )
  {
    v11 = 717LL;
    goto LABEL_9;
  }
  if ( v12 )
  {
    *((_BYTE *)this + 120) = 1;
    v8 = Microsoft::Diagnostics::AgentTransport::Receive(this, v12);
    if ( v8 < 0 )
    {
      v9 = 722LL;
      goto LABEL_4;
    }
    *a3 = 0;
  }
  return 0LL;
}
