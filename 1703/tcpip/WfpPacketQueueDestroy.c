/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C013D5A0
 * Callers:
 *     IppStopInspectionModule @ 0x1C013F9D8 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C013F8F0 (LwUninitializeQueue.c)
 */

__int64 WfpPacketQueueDestroy()
{
  __int64 result; // rax
  unsigned int v1; // ecx
  __int64 i; // rbx
  __int64 v3; // rdx
  unsigned int j; // edi

  if ( dword_1C01E2310 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C01E2320 )
    FwpsInjectionHandleDestroy0(qword_1C01E2318);
  if ( dword_1C01E2330 )
    FwpsInjectionHandleDestroy0(qword_1C01E2328);
  if ( dword_1C01E2340 )
    FwpsInjectionHandleDestroy0(qword_1C01E2338);
  result = qword_1C01E2368;
  if ( qword_1C01E2368 )
  {
    v1 = dword_1C01E2360;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(result + 8 * i);
      if ( v3 )
      {
        for ( j = 0; j < *(_DWORD *)(v3 + 14336); v3 = *(_QWORD *)(qword_1C01E2368 + 8 * i) )
        {
          LwUninitializeQueue(v3 + 112LL * j);
          result = qword_1C01E2368;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(result + 8 * i));
        result = qword_1C01E2368;
        v1 = dword_1C01E2360;
      }
    }
    return WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C01E2368);
  }
  return result;
}
