/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C001803C
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C0017968 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     Template_pppn @ 0x1C0016FBC (Template_pppn.c)
 *     Template_ppqp @ 0x1C001704C (Template_ppqp.c)
 *     Template_ppqq @ 0x1C0017420 (Template_ppqq.c)
 *     Template_ppq @ 0x1C00174A8 (Template_ppq.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointRundown(const GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = Template_pppn(
               (__int64)a1,
               &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               a1,
               a2,
               *(_QWORD *)(a3 + 8),
               a3 + 16);
  LOBYTE(v9) = *(_BYTE *)(a3 + 656);
  v10 = 16LL;
  v11 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x200) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a3 + 8 * v9 + 468);
      LODWORD(v15) = *(_DWORD *)(a3 + 8 * v9 + 464);
      result = Template_ppqq(
                 (__int64)a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 a3 + 16,
                 v15,
                 v16);
    }
    --v11;
  }
  while ( v11 );
  LOBYTE(v12) = *(_BYTE *)(a3 + 657);
  do
  {
    v12 = ((_BYTE)v12 - 1) & 0xF;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x200) != 0 )
    {
      LODWORD(v15) = *(_DWORD *)(a3 + 4 * v12 + 592);
      result = Template_ppq(
                 a3 + 16,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 a3 + 16,
                 v15);
    }
    --v10;
  }
  while ( v10 );
  v13 = 0;
  if ( a4 && *(_DWORD *)(a4 + 4) )
  {
    do
    {
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v14 = *(_QWORD *)(a4 + 32);
        LODWORD(v15) = *(_DWORD *)(v14 + 72LL * v13 + 64);
        result = Template_ppqp(
                   a3 + 16,
                   &UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   a1,
                   a2,
                   a3 + 16,
                   v15,
                   v14 + 16 + 72LL * v13);
      }
      ++v13;
    }
    while ( v13 < *(_DWORD *)(a4 + 4) );
  }
  return result;
}
