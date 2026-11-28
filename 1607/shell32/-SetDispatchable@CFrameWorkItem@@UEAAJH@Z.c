/*
 * XREFs of ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C790
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180119D68 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18011CD70 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameWorkItem::SetDispatchable(CFrameWorkItem *this, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    *((_DWORD *)this + 4) = 1;
    *((_DWORD *)this + 3) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
