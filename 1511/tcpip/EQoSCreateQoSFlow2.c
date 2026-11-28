/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C00B2294
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C00B20E8 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E64 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
  __int128 v10; // [rsp+30h] [rbp-18h]

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C01BB1E0) )
  {
    v8 = v4;
    v10 = 0LL;
    v9 = v4;
    v5 = *(_QWORD *)(qword_1C01BB1D8 + 8);
    *((_QWORD *)&v10 + 1) = v2;
    v8 = v3;
    v9 = v1;
    *(_QWORD *)&v10 = v4;
    v6 = (*(__int64 (__fastcall **)(__int64 *))(v5 + 104))(&v8);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v6;
}
