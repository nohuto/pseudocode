/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180196300
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801920BC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801927B0 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193580 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801950D0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     _Init_thread_footer @ 0x180016038 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180016098 (_Init_thread_header.c)
 *     ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x180195AD4 (--0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        void)
{
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v0; // rcx

  if ( dword_1803C493C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803C493C);
    if ( dword_1803C493C == -1 )
    {
      SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton(v0);
      atexit(SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803C493C);
    }
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&qword_1803C3F60;
}
