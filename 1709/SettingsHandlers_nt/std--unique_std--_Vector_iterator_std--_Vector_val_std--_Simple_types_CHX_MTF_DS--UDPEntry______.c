/*
 * XREFs of std::unique_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_a4eb9d605fb22738f8893ab6998c311b___ @ 0x18002807C
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801129C0 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180114F00 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x1800FE144 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 */

const struct CHX_MTF_DS::UDPEntry **__fastcall std::unique_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_a4eb9d605fb22738f8893ab6998c311b___(
        const struct CHX_MTF_DS::UDPEntry **a1,
        __int64 a2,
        const struct CHX_MTF_DS::UDPEntry *a3)
{
  const struct CHX_MTF_DS::UDPEntry *v3; // rsi
  CHX_MTF_DS::UDPEntry *v4; // rdi
  const struct CHX_MTF_DS::UDPEntry *i; // rbx
  const struct CHX_MTF_DS::UDPEntry **result; // rax

  v3 = a3;
  v4 = (CHX_MTF_DS::UDPEntry *)a2;
  if ( (const struct CHX_MTF_DS::UDPEntry *)a2 != a3 )
  {
    for ( i = (const struct CHX_MTF_DS::UDPEntry *)(a2 + 120);
          i != v3;
          i = (const struct CHX_MTF_DS::UDPEntry *)((char *)i + 120) )
    {
      if ( CHX_MTF_DS::UDPEntry::Equals(v4, i) )
      {
        while ( 1 )
        {
          i = (const struct CHX_MTF_DS::UDPEntry *)((char *)i + 120);
          if ( i == v3 )
            break;
          if ( !CHX_MTF_DS::UDPEntry::Equals(v4, i) )
          {
            v4 = (CHX_MTF_DS::UDPEntry *)((char *)v4 + 120);
            CHX_MTF_DS::UDPEntry::operator=(v4, i);
          }
        }
        v3 = (CHX_MTF_DS::UDPEntry *)((char *)v4 + 120);
        break;
      }
      v4 = i;
    }
  }
  result = a1;
  *a1 = v3;
  return result;
}
