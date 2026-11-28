/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C013EB54
 * Callers:
 *     IppStopInspectionModule @ 0x1C0140D60 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C0140C88 (LwUninitializeQueue.c)
 */

__int64 WfpPacketQueueDestroy()
{
  __int64 result; // rax
  unsigned int v1; // ecx
  __int64 i; // rbx
  __int64 v3; // rdx
  unsigned int j; // edi

  if ( dword_1C01CD290 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C01CD2A0 )
    FwpsInjectionHandleDestroy0(qword_1C01CD298);
  if ( dword_1C01CD2B0 )
    FwpsInjectionHandleDestroy0(qword_1C01CD2A8);
  if ( dword_1C01CD2C0 )
    FwpsInjectionHandleDestroy0(qword_1C01CD2B8);
  result = qword_1C01CD2E8;
  if ( qword_1C01CD2E8 )
  {
    v1 = dword_1C01CD2E0;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(result + 8 * i);
      if ( v3 )
      {
        for ( j = 0; j < *(_DWORD *)(v3 + 14336); v3 = *(_QWORD *)(qword_1C01CD2E8 + 8 * i) )
        {
          LwUninitializeQueue(v3 + 112LL * j);
          result = qword_1C01CD2E8;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(result + 8 * i));
        result = qword_1C01CD2E8;
        v1 = dword_1C01CD2E0;
      }
    }
    return WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C01CD2E8);
  }
  return result;
}
