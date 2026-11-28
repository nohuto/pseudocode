/*
 * XREFs of ??1?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180093AD8
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$2 @ 0x180054E7B (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x180097368 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::~vector<Microsoft::Diagnostics::CUserManager::SessionInformation>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (__int64)(a1[2] - *a1) >> 5, 0x20uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
