/*
 * XREFs of ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005D84
 * Callers:
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005CF8 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002910 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x1800048A0 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE5C (--2@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018928 (WPP_SF_sD.c)
 */

struct CPenSession *__fastcall CServiceModule::CreatePenSession(CServiceModule *this, int a2)
{
  CPenSession *v4; // rax
  CPenSession *v5; // rbx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
      a2);
  v4 = (CPenSession *)operator new(0x50uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_WORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = a2;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 && (int)CPbPreallocArray<CPenSession *,10>::Add((unsigned int *)this + 44, (__int64)v5) < 0 )
  {
    CPenSession::`scalar deleting destructor'(v5);
    v5 = 0LL;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession");
  return v5;
}
