/*
 * XREFs of ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800700C4
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x18005DD44 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180068E6C (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 * Callees:
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x18005B498 (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18006E340 (-_Reserve@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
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
