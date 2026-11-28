/*
 * XREFs of ?s_ReleaseWorkItemEntryCB@CFrameTaskManager@@CAHPEAUWORKITEMENTRY@@PEAX@Z @ 0x18047AD80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::s_ReleaseWorkItemEntryCB(_QWORD *p, void *pData)
{
  (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*p + 16LL))(*p, pData);
  return 1LL;
}
