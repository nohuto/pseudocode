/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801BB758
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA578 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BAD14 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BBC10 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD790 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BAB60 (--0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ.c)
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
