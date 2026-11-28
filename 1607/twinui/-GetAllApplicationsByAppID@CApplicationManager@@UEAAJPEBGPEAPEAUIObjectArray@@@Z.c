/*
 * XREFs of ?GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007D520
 * Callers:
 *     ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C294C (-_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersi.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800CDD9C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ??$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@Z @ 0x180127234 (--$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 * Callees:
 *     ?GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007C1E0 (-GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::GetAllApplicationsByAppID(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        struct IObjectArray **a3)
{
  CApplicationManager *v6; // rcx
  __int64 (__fastcall *v7)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **); // rax
  unsigned int AllApplicationsByAppIDSafe; // eax
  unsigned int v9; // ebx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = (CApplicationManager *)((char *)this + 72);
  v7 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **))(*((_QWORD *)this + 9) + 104LL);
  if ( v7 == CApplicationManager::GetAllApplicationsByAppIDSafe )
    AllApplicationsByAppIDSafe = CApplicationManager::GetAllApplicationsByAppIDSafe(v6, a2, a3);
  else
    AllApplicationsByAppIDSafe = v7(v6, a2, a3);
  v9 = AllApplicationsByAppIDSafe;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v9;
}
