/*
 * XREFs of ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x180140FF0
 * Callers:
 *     std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x180125A7C (std--_Remove_if_CHX_MTF_DS--UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x180126170 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS--UDPEntry___.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014C170 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014EF50 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150350 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801530E0 (-Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156C10 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159C60 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall CHX_MTF_DS::UDPEntry::Equals(CHX_MTF_DS::UDPEntry *this, const struct CHX_MTF_DS::UDPEntry *a2)
{
  char v4; // bl

  v4 = 0;
  if ( !(unsigned int)std::wstring::compare((__int64)this + 32, (_QWORD *)a2 + 4) )
    return (unsigned int)std::wstring::compare((__int64)this + 64, (_QWORD *)a2 + 8) == 0;
  return v4;
}
