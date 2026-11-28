/*
 * XREFs of IPSecUnplumbSa @ 0x1C021161C
 * Callers:
 *     IPSecDeRefOffloadParams @ 0x1C021077C (IPSecDeRefOffloadParams.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecAllocateOffloadSaDelete @ 0x1C02103A8 (IPSecAllocateOffloadSaDelete.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C02107D8 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecDeallocateOffloadSaParams @ 0x1C021080C (IPSecDeallocateOffloadSaParams.c)
 *     IPSecUninitOffloadParams @ 0x1C02114A4 (IPSecUninitOffloadParams.c)
 */

__int64 __fastcall IPSecUnplumbSa(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  if ( !*(_QWORD *)(v1 + 8) )
    goto LABEL_7;
  v2 = IPSecAllocateOffloadSaDelete(*(_BYTE *)(v1 + 32), *(_DWORD *)(v1 + 24), (void **)&v9, (void **)&v8);
  if ( v2 )
    goto LABEL_7;
  v4 = v9;
  v5 = v8;
  v9[4] = *a1;
  v6 = *a1;
  if ( *(_DWORD *)(*a1 + 24) == 1 )
  {
    *v5 = *(_QWORD *)(v6 + 8);
  }
  else
  {
    v5[1] = 0LL;
    *(_DWORD *)v5 = 1573248;
    v5[2] = *(_QWORD *)(v6 + 8);
  }
  v4[2] = v5;
  result = IPSecAllocateAndQueueWorkItem((__int64)IPSecUnplumbHw, (__int64)v4);
  v2 = result;
  if ( result )
  {
LABEL_7:
    IPSecUninitOffloadParams(*a1);
    *(_QWORD *)(*a1 + 8) = 0LL;
    IPSecDeallocateOffloadSaParams((PVOID *)a1);
    IPSecDeallocateOffloadSaDelete((PVOID *)&v9, (PVOID *)&v8);
    if ( v2 )
      WfpReportErrorIPSec(v2, (int)"IPSecUnplumbSa");
    return v2;
  }
  return result;
}
