/*
 * XREFs of ??1CImpWorkerWndProc@@MEAA@XZ @ 0x1802889E4
 * Callers:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18002B458 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ??1AltEscHotkeyHandler@@MEAA@XZ @ 0x180139700 (--1AltEscHotkeyHandler@@MEAA@XZ.c)
 *     _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$1 @ 0x1801F3A86 (_CHostedApplicationActivationManager--_CHostedApplicationActivationManager_--_1_--dtor$1.c)
 *     ??_GCImpWorkerWndProc@@MEAAPEAXI@Z @ 0x180288A80 (--_GCImpWorkerWndProc@@MEAAPEAXI@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18040A188 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18046F684 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$1 @ 0x18046F8B0 (_ComponentUIHostedActivationManager--_ComponentUIHostedActivationManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::~CImpWorkerWndProc(CImpWorkerWndProc *this)
{
  bool v1; // zf
  void *v3; // rcx
  void *v4; // rcx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &CImpWorkerWndProc::`vftable';
  if ( !v1 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 4) = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
