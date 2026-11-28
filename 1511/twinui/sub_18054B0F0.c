/*
 * XREFs of sub_18054B0F0 @ 0x18054B0F0
 * Callers:
 *     sub_180205BE0 @ 0x180205BE0 (sub_180205BE0.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_1802CAB6C @ 0x1802CAB6C (sub_1802CAB6C.c)
 *     sub_18045252C @ 0x18045252C (sub_18045252C.c)
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_180485DD0 @ 0x180485DD0 (sub_180485DD0.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     sub_1805A226C @ 0x1805A226C (sub_1805A226C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetModuleHandleW @ 0x18014B260 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x18014B35E (GetProcAddress.c)
 */

bool sub_18054B0F0()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rbx
  char v1; // di
  HMODULE ModuleHandleW; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_18075F4D0;
  v1 = 0;
  if ( qword_18075F4D0 )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_18075F4D0 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_18075F4D0;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
