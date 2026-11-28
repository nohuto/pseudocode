/*
 * XREFs of EQoSQueryQoSFlowStatistics @ 0x1C0158074
 * Callers:
 *     EQoSpCounterSetCallback @ 0x1C0158400 (EQoSpCounterSetCallback.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0157E30 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSQueryQoSFlowStatistics(__int64 a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v8; // rax
  int v9; // ebx
  _QWORD v11[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-58h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( RoReferenceEx(&dword_1C01E14E0) )
  {
    v8 = *(_QWORD *)(qword_1C01E14D8 + 8);
    v12[0] = 0x2800000000LL;
    v11[1] = v12;
    v11[0] = a1;
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(v8 + 96))(v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    if ( v9 >= 0 )
    {
      *a2 = v12[2];
      *a3 = v12[4];
      *a4 = v12[1];
    }
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
