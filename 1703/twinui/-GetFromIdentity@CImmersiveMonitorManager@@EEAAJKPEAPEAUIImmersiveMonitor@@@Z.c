/*
 * XREFs of ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x18030FEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x180184ED0 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromIdentity(
        CImmersiveMonitorManager *this,
        unsigned int identity,
        IImmersiveMonitor **ppMonitor)
{
  unsigned int ImmersiveMonitor; // ebx
  unsigned int pFindData; // [rsp+48h] [rbp+10h] BYREF

  pFindData = identity;
  *ppMonitor = 0LL;
  AcquireSRWLockExclusive(&g_MMLock);
  ImmersiveMonitor = LOBYTE(this->_displayChangeListeners._spGIT.ptr_) == 0 ? 0x8007139F : 0;
  if ( LOBYTE(this->_displayChangeListeners._spGIT.ptr_) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (CImmersiveMonitorManager *)((char *)this - 80),
                         FMH_BYIDENTITY,
                         &pFindData,
                         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         (void **)ppMonitor);
  ReleaseSRWLockExclusive(&g_MMLock);
  return ImmersiveMonitor;
}
