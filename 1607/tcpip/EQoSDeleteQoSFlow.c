/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C00B95EC
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C00B9570 (EQoSpDereferenceFlowUnit.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00BA3D8 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C01CC460) )
  {
    v2 = *(_QWORD *)(qword_1C01CC458 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
