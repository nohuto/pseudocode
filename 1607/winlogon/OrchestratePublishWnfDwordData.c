/*
 * XREFs of OrchestratePublishWnfDwordData @ 0x1400684F4
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140025A30 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     UnattendLogW @ 0x140068A64 (UnattendLogW.c)
 */

__int64 __fastcall OrchestratePublishWnfDwordData(__int64 a1, int a2)
{
  HMODULE ModuleHandleW; // rax
  unsigned int v3; // edi
  FARPROC ProcAddress; // rax
  int v5; // eax
  int v6; // ebx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  ModuleHandleW = GetModuleHandleW(L"ntdll");
  v3 = 0;
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlPublishWnfStateData");
    if ( ProcAddress )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64, _QWORD))ProcAddress)(a1, 0LL, &v9, 4LL, 0LL);
      v6 = v5;
      if ( v5 >= 0 )
        return v3;
      UnattendLogW(
        1LL,
        L"OrchestratePublishWnfDwordData: RtlPublishWnfStateData failed; NTSTATUS = 0x%08X",
        (unsigned int)v5);
    }
    else
    {
      UnattendLogW(
        1LL,
        L"OrchestratePublishWnfDwordData: Failed to get procedure RtlPublishWnfStateData from ntdll.dll");
      v6 = -1073741702;
    }
  }
  else
  {
    UnattendLogW(1LL, L"OrchestratePublishWnfDwordData: Failed to get handle to ntdll.dll");
    v6 = -1073741515;
  }
  if ( v6 < 0 )
    return v6 | 0x10000000u;
  return v3;
}
