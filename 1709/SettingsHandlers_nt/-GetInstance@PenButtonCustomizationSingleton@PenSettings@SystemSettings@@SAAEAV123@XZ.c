/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019637C
 * Callers:
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x180191F8C (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801920BC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801921C4 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801926A4 (--1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801927B0 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180192884 (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193CF0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180194E60 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     _Init_thread_footer @ 0x180016038 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180016098 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019595C (--0-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@S.c)
 */

struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(
        void)
{
  if ( dword_1803C4938 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803C4938);
    if ( dword_1803C4938 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>();
      qword_1803C3EB0 = (__int64)&SystemSettings::PenSettings::PenButtonCustomizationSingleton::`vftable';
      atexit(SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803C4938);
    }
  }
  return (struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *)&qword_1803C3EB0;
}
