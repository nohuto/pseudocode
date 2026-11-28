/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C00BA2F8
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C00BA154 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00BA3D8 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSCreateQoSFlow2(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C01CC460) )
  {
    v8 = v4;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = *(_QWORD *)(qword_1C01CC458 + 8);
    v11 = v2;
    v8 = v3;
    v9 = v1;
    v10 = v4;
    v6 = (*(__int64 (__fastcall **)(__int64 *))(v5 + 104))(&v8);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v6;
}
