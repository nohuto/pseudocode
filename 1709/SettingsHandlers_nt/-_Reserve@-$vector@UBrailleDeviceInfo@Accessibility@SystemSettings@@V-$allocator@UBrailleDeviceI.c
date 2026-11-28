/*
 * XREFs of ?_Reserve@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180067A80
 * Callers:
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180069BE4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180067910 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reserve(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v2) >> 7) )
  {
    v3 = (v2 - *(_QWORD *)a1) >> 7;
    if ( v3 == 0x1FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7;
    v6 = 0LL;
    if ( 0x1FFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reallocate((void ***)a1, v4);
  }
}
