/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x1802A2150
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl(
        CInitializeAutoPlayForegroundControl *this,
        struct ITrustedComponentForegroundControl *a2)
{
  __int64 v3; // rax

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
    (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl + 16LL))(g_pAutoPlayForegroundControl);
  v3 = *(_QWORD *)a2;
  g_pAutoPlayForegroundControl = a2;
  (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(v3 + 8))(a2);
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  return 0LL;
}
