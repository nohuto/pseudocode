/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180095CE0
 * Callers:
 *     ?SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008A750 (-SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x18008C780 (-RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802D3200 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E8414 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x180095D58 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(
        const _GUID *toidOwnerId,
        unsigned int ppScheduler,
        unsigned int a3,
        shell::TaskScheduler **dwReleaseStatus)
{
  int Instance; // eax
  unsigned int v6; // edx
  shell::TaskScheduler *obj; // rbx
  int v8; // edi
  shell::TaskScheduler *v9; // rax
  CAutoMemPtr<shell::TaskScheduler> spScheduler; // [rsp+48h] [rbp+20h] BYREF

  *dwReleaseStatus = 0LL;
  spScheduler._obj = 0LL;
  Instance = shell::TaskScheduler::CreateInstance(toidOwnerId, &spScheduler._obj);
  obj = spScheduler._obj;
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v8 = spScheduler._obj->_pScheduler->Status(spScheduler._obj->_pScheduler, 1u, 4294967294u);
    if ( v8 >= 0 )
    {
      v9 = obj;
      obj = 0LL;
      *dwReleaseStatus = v9;
    }
  }
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj, v6);
  return (unsigned int)v8;
}
