/*
 * XREFs of ?_Tidy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAXXZ @ 0x180055554
 * Callers:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180013C18 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$3 @ 0x180044E42 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$3.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Tidy(__int64 a1)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v1; // rdi
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rsi

  v1 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a1 + 8);
    while ( v1 != v3 )
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v1);
      v1 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v1 + 128);
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
