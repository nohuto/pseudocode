/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18016EBD0
 * Callers:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016EB40 (--0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z.c)
 *     ??1?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180273FF0 (--1-$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCDesktopVisibilityChangeHelper@@UEAAPEAXI@Z @ 0x180293AD0 (--_GCDesktopVisibilityChangeHelper@@UEAAPEAXI@Z.c)
 *     _lambda_32debc2fc80ca1e0059f85a00ba9919c_::operator() @ 0x180295F54 (_lambda_32debc2fc80ca1e0059f85a00ba9919c_--operator().c)
 *     _lambda_16cf43cd80a985a4571404024f5716ad_::operator() @ 0x1802BAB08 (_lambda_16cf43cd80a985a4571404024f5716ad_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
