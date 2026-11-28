/*
 * XREFs of ?SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008A750
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180095CE0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSwitchController::SubscribeToServices(CSwitchController *this, IServiceProvider *pServiceProvider)
{
  void **v2; // rbx
  __int64 v4; // rcx
  HRESULT result; // eax
  unsigned int v7; // edx
  unsigned int v8; // r8d

  v2 = (void **)&this->gap50;
  v4 = *(_QWORD *)&this->gap50;
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ActivationLayoutPreferences,
             &GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab,
             v2);
  if ( result >= 0 )
    return shell::TaskScheduler::CreateInstance(
             &TOID_AppLaunch,
             v7,
             v8,
             (shell::TaskScheduler **)&this->_cSwitchToAppCount);
  return result;
}
