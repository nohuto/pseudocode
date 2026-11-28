/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x1C0155D30
 * Callers:
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00BA3D8 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // edi
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( RoReferenceEx(&dword_1C01CC460) )
  {
    v7 = *(_QWORD *)(qword_1C01CC458 + 8);
    v10 = v6;
    v11 = v5;
    v8 = (*(__int64 (__fastcall **)(__int64 *))(v7 + 72))(&v10);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    v8 = -1073741738;
  }
  result = (unsigned int)v8;
  if ( v8 >= 0 )
    v3 = v12;
  *a3 = v3;
  return result;
}
