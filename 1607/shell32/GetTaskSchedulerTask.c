/*
 * XREFs of GetTaskSchedulerTask @ 0x180553FF4
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B42EC (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTaskSchedulerTask(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  BSTR v5; // rax
  OLECHAR *v6; // rdi
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, &v8);
  if ( v4 >= 0 )
  {
    v5 = SysAllocString(L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
    v6 = v5;
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, BSTR, _QWORD *))(*(_QWORD *)v8 + 104LL))(v8, v5, a3);
      SysFreeString(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
