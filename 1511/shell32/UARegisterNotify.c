/*
 * XREFs of UARegisterNotify @ 0x1800DB394
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3250 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 * Callees:
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x18008BE60 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800D7EEC (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall UARegisterNotify(const struct _GUID *a1, void *a2, unsigned int a3)
{
  unsigned int v5; // edi
  CUserAssist *UserAssistWorker; // rax
  __int64 (__fastcall *v7)(CUserAssist *, int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT), void *, int); // rdi

  v5 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
  {
    v7 = *(__int64 (__fastcall **)(CUserAssist *, int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT), void *, int))(*(_QWORD *)UserAssistWorker + 72LL);
    if ( v7 == CUserAssist::RegisterNotify )
      return (unsigned int)CUserAssist::RegisterNotify(
                             UserAssistWorker,
                             (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))CAppResolverCacheManager::_s_UANotifyCB,
                             a2,
                             a3);
    else
      return (unsigned int)v7(
                             UserAssistWorker,
                             (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))CAppResolverCacheManager::_s_UANotifyCB,
                             a2,
                             a3);
  }
  return v5;
}
