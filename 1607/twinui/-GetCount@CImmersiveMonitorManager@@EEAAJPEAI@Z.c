/*
 * XREFs of ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074F10
 * Callers:
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18012E4B0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int *v5; // rax
  unsigned int v6; // eax

  v3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 256) )
  {
    v5 = (unsigned int *)*((_QWORD *)this + 15);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    *a2 = v6;
  }
  else
  {
    v3 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v3;
}
