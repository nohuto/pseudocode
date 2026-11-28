/*
 * XREFs of ?erase@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@0@Z @ 0x18016C264
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80 (-_Destroy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z.c)
 *     ?clear@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ @ 0x18016C23C (-clear@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ.c)
 */

CDisplayDataSingleton::IcmMonitorInfo **__fastcall std::vector<UDPEntry>::erase(
        CDisplayDataSingleton::IcmMonitorInfo **a1,
        CDisplayDataSingleton::IcmMonitorInfo **a2,
        CDisplayDataSingleton::IcmMonitorInfo *a3,
        CDisplayDataSingleton::IcmMonitorInfo *a4)
{
  __int64 v4; // rdi
  CDisplayDataSingleton::IcmMonitorInfo *v5; // rbx
  CDisplayDataSingleton::IcmMonitorInfo *v8; // rbp
  CDisplayDataSingleton::IcmMonitorInfo **result; // rax

  v4 = (__int64)a4;
  v5 = a3;
  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<UDPEntry>::clear(a1);
LABEL_8:
    v5 = a3;
    goto LABEL_9;
  }
  if ( a3 != a4 )
  {
    v8 = a1[1];
    if ( a4 != v8 )
    {
      do
      {
        UDPEntry::operator=((__int64)v5, v4);
        v5 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v5 + 104);
        v4 += 104LL;
      }
      while ( (CDisplayDataSingleton::IcmMonitorInfo *)v4 != v8 );
    }
    std::vector<UDPEntry>::_Destroy((__int64)a1, v5, a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
