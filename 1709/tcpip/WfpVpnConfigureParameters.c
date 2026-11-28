/*
 * XREFs of WfpVpnConfigureParameters @ 0x1C0156BD0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009AEA0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 */

__int64 __fastcall WfpVpnConfigureParameters(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v5);
  if ( (_DWORD)v2 )
  {
    dword_1C01FAB00 = v2;
    stru_1C01FABE0.QuadPart = -10000000 * v2;
  }
  else
  {
    v3 = -1073741811;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v5);
  return v3;
}
