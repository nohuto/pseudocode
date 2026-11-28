/*
 * XREFs of ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x1800FE144
 * Callers:
 *     std::unique_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_a4eb9d605fb22738f8893ab6998c311b___ @ 0x18002807C (std--unique_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS--UDPEntry______.c)
 *     std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1800E421C (std--_Remove_if_CHX_MTF_DS--UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1800E4480 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS--UDPEntry___.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109190 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010B850 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010CA70 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010F0F0 (-Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall CHX_MTF_DS::UDPEntry::Equals(CHX_MTF_DS::UDPEntry *this, const struct CHX_MTF_DS::UDPEntry *a2)
{
  char v4; // bl

  v4 = 0;
  if ( !(unsigned int)std::wstring::compare((__int64)this + 32, (_QWORD *)a2 + 4) )
    return (unsigned int)std::wstring::compare((__int64)this + 64, (_QWORD *)a2 + 8) == 0;
  return v4;
}
