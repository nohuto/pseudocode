/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801BB7AC
 * Callers:
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA448 (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA578 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA680 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BAC08 (--1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BAD14 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BADE8 (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BC3A0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD4E0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BA278 (--0-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(
        void)
{
  if ( (`SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>();
    `SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::PenSettings::PenButtonCustomizationSingleton::`vftable';
    atexit(`SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *)&`SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance;
}
