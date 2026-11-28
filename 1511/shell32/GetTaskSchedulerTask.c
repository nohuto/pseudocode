/*
 * XREFs of GetTaskSchedulerTask @ 0x180578508
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802556B0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetTaskSchedulerTask(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  OLECHAR *v5; // rbp
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, &v7);
  if ( v4 >= 0 )
  {
    v5 = SysAllocString(L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD *))(*(_QWORD *)v7 + 104LL))(v7, v5, a3);
      SysFreeString(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
