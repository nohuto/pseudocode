/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0
 * Callers:
 *     ??1?$CDPA@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800D2F58 (--1-$CDPA@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ.c)
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800D2F94 (--1CDisplayData@@UEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180257700 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     GetModuleHandleW_0 @ 0x18000E886 (GetModuleHandleW_0.c)
 *     GetProcAddress_0 @ 0x18000E892 (GetProcAddress_0.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rbx
  char v1; // di
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1803A79C0;
  v1 = 0;
  if ( qword_1803A79C0 )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_1803A79C0 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1803A79C0;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
