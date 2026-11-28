/*
 * XREFs of ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800182F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180017EA4 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180C8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800184D8 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WppCleanupUm @ 0x180018C50 (WppCleanupUm.c)
 */

void __fastcall CServiceModule::ServiceStopCallback(void *a1)
{
  HANDLE v1; // rbx

  v1 = WaitHandle;
  CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  CServiceModule::Stop((CServiceModule *)&_Module);
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
  if ( !UnregisterWaitEx(v1, 0LL)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      128LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::ServiceStopCallback");
  }
}
