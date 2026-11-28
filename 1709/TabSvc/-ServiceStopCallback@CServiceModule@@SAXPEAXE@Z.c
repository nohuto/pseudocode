/*
 * XREFs of ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180020840
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001EB9C (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180020624 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180020E5C (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WppCleanupUm @ 0x1800220A4 (WppCleanupUm.c)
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
      130LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::ServiceStopCallback");
  }
}
