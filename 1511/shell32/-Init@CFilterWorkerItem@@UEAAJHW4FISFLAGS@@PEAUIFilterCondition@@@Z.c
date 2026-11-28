/*
 * XREFs of ?Init@CFilterWorkerItem@@UEAAJHW4FISFLAGS@@PEAUIFilterCondition@@@Z @ 0x180336A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::Init(__int64 a1, int a2, int a3, __int64 a4)
{
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 20) = a3;
  *(_QWORD *)(a1 + 24) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return 0LL;
}
