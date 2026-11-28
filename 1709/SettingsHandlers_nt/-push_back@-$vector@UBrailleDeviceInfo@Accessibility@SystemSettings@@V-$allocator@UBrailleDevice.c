/*
 * XREFs of ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180069BE4
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180056DE8 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180062298 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 * Callees:
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800540D0 (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180067A80 (-_Reserve@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(
        _QWORD *a1,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v6; // rdi
  SystemSettings::Accessibility::BrailleDeviceInfo *v7; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reserve((__int64)a1);
    v8 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    if ( v8 )
      SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(v8, a2);
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v4 == a1[2] )
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reserve((__int64)a1);
    v6 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(*a1 + (v5 & 0xFFFFFFFFFFFFFF80uLL));
    v7 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    if ( v7 )
      SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(v7, v6);
  }
  a1[1] += 128LL;
}
