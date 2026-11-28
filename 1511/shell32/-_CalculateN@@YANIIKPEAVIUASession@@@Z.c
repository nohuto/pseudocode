/*
 * XREFs of ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18008CBA0
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008BB44 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18008E670 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18008E6A0 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18008E6B0 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

double __fastcall _CalculateN(int a1, int a2, int a3, struct IUASession *a4)
{
  unsigned int (__fastcall *v8)(CUASession *__hidden); // rdi
  unsigned int TotalUserTime; // eax
  int v10; // edi
  unsigned int (__fastcall *v11)(CUASession *__hidden); // rdi
  unsigned int v12; // eax
  unsigned int (__fastcall *v13)(CUASession *__hidden); // rsi
  unsigned int TotalSwitches; // eax
  float v15; // xmm6_4
  unsigned int (__fastcall *v16)(CUASession *__hidden); // rsi
  int v17; // eax
  float v18; // xmm7_4
  unsigned int (__fastcall *v19)(CUASession *__hidden); // rsi
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v21)(CUASession *__hidden); // rsi
  int v22; // eax

  v8 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 56LL);
  if ( v8 == CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(a4);
  else
    TotalUserTime = v8(a4);
  v10 = 1;
  if ( TotalUserTime )
  {
    v11 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 56LL);
    if ( v11 == CUASession::GetTotalUserTime )
      v12 = CUASession::GetTotalUserTime(a4);
    else
      v12 = v11(a4);
    v10 = v12;
  }
  v13 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 40LL);
  if ( v13 == CUASession::GetTotalSwitches )
    TotalSwitches = CUASession::GetTotalSwitches(a4);
  else
    TotalSwitches = v13(a4);
  v15 = 0.0;
  if ( TotalSwitches )
  {
    v16 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 40LL);
    if ( v16 == CUASession::GetTotalSwitches )
      v17 = CUASession::GetTotalSwitches(a4);
    else
      v17 = v16(a4);
    v18 = (float)v10 / (float)v17;
  }
  else
  {
    v18 = 0.0;
  }
  v19 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 24LL);
  if ( v19 == CUASession::GetTotalLaunches )
    TotalLaunches = CUASession::GetTotalLaunches(a4);
  else
    TotalLaunches = v19(a4);
  if ( TotalLaunches )
  {
    v21 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 24LL);
    if ( v21 == CUASession::GetTotalLaunches )
      v22 = CUASession::GetTotalLaunches(a4);
    else
      v22 = v21(a4);
    v15 = (float)v10 / (float)v22;
  }
  return (float)((float)((float)((float)a1 * v15) + (float)a3) + (float)((float)a2 * v18));
}
