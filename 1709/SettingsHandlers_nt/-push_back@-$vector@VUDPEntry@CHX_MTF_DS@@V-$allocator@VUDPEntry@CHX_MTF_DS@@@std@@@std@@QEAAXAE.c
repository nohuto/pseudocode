/*
 * XREFs of ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAEBVUDPEntry@CHX_MTF_DS@@@Z @ 0x18011D4A8
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109190 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010CA70 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801129C0 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180114F00 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x1800EA944 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18011B080 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<CHX_MTF_DS::UDPEntry>::push_back(
        __int64 *a1,
        const struct CHX_MTF_DS::UDPEntry *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 result; // rax
  CHX_MTF_DS::UDPEntry *v7; // rcx
  CHX_MTF_DS::UDPEntry *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
    v8 = (CHX_MTF_DS::UDPEntry *)a1[1];
    if ( v8 )
      result = (unsigned __int64)CHX_MTF_DS::UDPEntry::UDPEntry(v8, a2);
  }
  else
  {
    v5 = (__int64)a2 - *a1;
    result = (unsigned __int64)(v5 + ((unsigned __int128)(v5 * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
    v7 = (CHX_MTF_DS::UDPEntry *)a1[1];
    if ( v7 )
      result = (unsigned __int64)CHX_MTF_DS::UDPEntry::UDPEntry(
                                   v7,
                                   (const struct CHX_MTF_DS::UDPEntry *)(*a1 + 120 * (v5 / 120)));
  }
  a1[1] += 120LL;
  return result;
}
