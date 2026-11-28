/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C00B2E00
 * Callers:
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectQueryQoSFlowHandle @ 0x1C0079B98 (QimInspectQueryQoSFlowHandle.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00B2F88 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E64 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    while ( 1 )
    {
      v3 = dword_1C01BB1E0;
      if ( (dword_1C01BB1E0 & 1) != 0 )
        break;
      if ( v3 == _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) )
      {
        v4 = *(_QWORD *)(qword_1C01BB1D8 + 8);
        v6 = a1;
        v1 = (*(__int64 (__fastcall **)(__int64 *))(v4 + 40))(&v6);
        EQoSDeReferenceQoSpContext(&EQoSPacerContext);
        return v1;
      }
    }
    return (unsigned int)-1073741738;
  }
  return v1;
}
