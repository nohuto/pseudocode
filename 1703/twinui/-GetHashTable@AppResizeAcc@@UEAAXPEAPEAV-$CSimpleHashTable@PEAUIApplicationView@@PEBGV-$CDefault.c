/*
 * XREFs of ?GetHashTable@AppResizeAcc@@UEAAXPEAPEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1800CF050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppResizeAcc::GetHashTable(AppResizeAcc *this, UiaPropertyChangedEventArgs ****appNamesHashTable)
{
  *appNamesHashTable = &this->m_pendingNotifications._parrayT;
}
