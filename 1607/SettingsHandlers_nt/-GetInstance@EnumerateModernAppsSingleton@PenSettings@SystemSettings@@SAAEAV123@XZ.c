/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C166C
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C021C (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801C0A84 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C1C30 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C4180 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C0840 (--0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *__fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *a1)
{
  if ( (`SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton(a1);
    atexit(`SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&`SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance'::`2'::instance;
}
