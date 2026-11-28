/*
 * XREFs of ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x18035DE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035DD8C (--1-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U-.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18037FC2C (--1CSingleViewShellExperience@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
CHostExperienceManager *__fastcall CHostExperienceManager::`vector deleting destructor'(
        CHostExperienceManager *this,
        char a2)
{
  char *v4; // rcx
  _TP_WAIT *v5; // rcx
  volatile int *v6; // rdx
  _TP_TIMER *v7; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 44);
  v4 = (char *)*((_QWORD *)this + 42);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (_TP_WAIT *)*((_QWORD *)this + 41);
  if ( v5 )
    CloseThreadpoolWait(v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 40);
  CSingleViewShellExperience::~CSingleViewShellExperience((CHostExperienceManager *)((char *)this + 104));
  v7 = (_TP_TIMER *)*((_QWORD *)this + 12);
  if ( v7 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v7);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v6);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
