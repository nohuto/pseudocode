/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C01368C0
 * Callers:
 *     IppStopInspectionModule @ 0x1C0138990 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C01388BC (LwUninitializeQueue.c)
 */

__int64 WfpPacketQueueDestroy()
{
  __int64 result; // rax
  unsigned int v1; // ecx
  __int64 i; // rbx
  __int64 v3; // rdx
  unsigned int j; // edi

  if ( dword_1C01BC010 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C01BC020 )
    FwpsInjectionHandleDestroy0(qword_1C01BC018);
  if ( dword_1C01BC030 )
    FwpsInjectionHandleDestroy0(qword_1C01BC028);
  if ( dword_1C01BC040 )
    FwpsInjectionHandleDestroy0(qword_1C01BC038);
  result = qword_1C01BC068;
  if ( qword_1C01BC068 )
  {
    v1 = dword_1C01BC060;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(result + 8 * i);
      if ( v3 )
      {
        for ( j = 0; j < *(_DWORD *)(v3 + 14336); v3 = *(_QWORD *)(qword_1C01BC068 + 8 * i) )
        {
          LwUninitializeQueue(v3 + 112LL * j);
          result = qword_1C01BC068;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(result + 8 * i));
        result = qword_1C01BC068;
        v1 = dword_1C01BC060;
      }
    }
    return WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C01BC068);
  }
  return result;
}
