/*
 * XREFs of ??1?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B767C
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$1 @ 0x1800C833A (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800B84D0 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::~vector<Microsoft::Diagnostics::CUserManager::SessionInformation>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
