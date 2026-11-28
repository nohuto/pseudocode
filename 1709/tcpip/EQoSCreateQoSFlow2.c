/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C0161FA0
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C0163400 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0162038 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSCreateQoSFlow2(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C01F3440) )
  {
    memset(v9, 0, 0x20uLL);
    v6 = *(_QWORD *)(qword_1C01F3438 + 8);
    v9[2] = 0LL;
    v9[3] = a1;
    v9[0] = a2;
    v9[1] = a3;
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 104))(v9);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v7;
}
