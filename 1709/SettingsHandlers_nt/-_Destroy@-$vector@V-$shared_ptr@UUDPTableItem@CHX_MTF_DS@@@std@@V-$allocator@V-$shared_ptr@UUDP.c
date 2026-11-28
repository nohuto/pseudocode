/*
 * XREFs of ?_Destroy@?$vector@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@V?$allocator@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@2@0@Z @ 0x180118640
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180111D10 (-SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180114180 (-SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::vector<std::shared_ptr<CHX_MTF_DS::UDPTableItem>>::_Destroy(
        __int64 a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v4; // rbx
  std::_Ref_count_base **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 1;
    do
    {
      if ( *v4 )
        std::_Ref_count_base::_Decref(*v4);
      v4 += 2;
      result = v4 - 1;
    }
    while ( v4 - 1 != a3 );
  }
  return result;
}
