/*
 * XREFs of EQoSUpdateAppMarkingSetting @ 0x1C014BCC0
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C01E2688 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E64 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall EQoSUpdateAppMarkingSetting(BOOL a1)
{
  int v1; // ebx
  __int64 v2; // rax
  _QWORD v3[7]; // [rsp+20h] [rbp-38h] BYREF
  BOOL v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = a1;
  v1 = EQoSpPolicyAppMarkingSetting;
  LODWORD(v3[0]) = 0;
  memset(&v3[1], 0, 0x20uLL);
  if ( RoReferenceEx(&dword_1C01BB1E0) )
  {
    v4 = v1 != 0;
    v2 = *(_QWORD *)(qword_1C01BB1D8 + 8);
    LODWORD(v3[0]) = 0;
    v3[1] = &v4;
    LODWORD(v3[2]) = 4;
    (*(void (__fastcall **)(_QWORD *))(v2 + 80))(v3);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
