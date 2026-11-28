/*
 * XREFs of IUnknown_WaitForSteadyState @ 0x180576BF0
 * Callers:
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805767C8 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180576AB4 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_WaitForSteadyState(void *a1, __int64 a2)
{
  HRESULT v3; // esi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v3 = IUnknown_QueryService(
         0LL,
         &GUID_087471a8_0058_4321_9dd3_8289cf523f81,
         &GUID_087471a8_0058_4321_9dd3_8289cf523f81,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
