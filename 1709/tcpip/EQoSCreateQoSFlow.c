/*
 * XREFs of EQoSCreateQoSFlow @ 0x1C0161EDC
 * Callers:
 *     QimInspectSetQoS @ 0x1C015B0C8 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0162038 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  _QWORD v11[7]; // [rsp+20h] [rbp-58h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C01F3440) )
  {
    v8 = *(_QWORD *)(qword_1C01F3438 + 8);
    memset(v11, 0, sizeof(v11));
    HIDWORD(v11[2]) = 0;
    v11[1] = a6;
    v11[3] = a1;
    v11[0] = a5;
    LODWORD(v11[4]) = a4;
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(v8 + 8))(v11);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v9;
}
