/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x1800294D4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1800294C0 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1802898B0 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18002CE30 (--1CCrashDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 40);
  CCrashDetector::~CCrashDetector((HostedApplicationExperienceManager::HostedApplicationActivationContext *)((char *)this + 16));
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
