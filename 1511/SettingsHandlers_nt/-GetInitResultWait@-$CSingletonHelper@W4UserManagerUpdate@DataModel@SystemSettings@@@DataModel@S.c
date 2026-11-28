/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A9D70
 * Callers:
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AAA04 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801D91F0 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4694 (-_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F4FF0 (-get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F781C (-RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F7918 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_1803A588A && qword_1803A5870 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A5870, (LPDWORD)&dwindex);
  return (unsigned int)dword_1803A5900;
}
