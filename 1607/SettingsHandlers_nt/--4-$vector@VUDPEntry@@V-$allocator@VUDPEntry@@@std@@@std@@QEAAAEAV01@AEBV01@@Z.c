/*
 * XREFs of ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB0E4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAVUDPEntry@@PEAV1@V?$allocator@VUDPEntry@@@std@@@std@@YAPEAVUDPEntry@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141690 (--$_Uninit_copy@PEAVUDPEntry@@PEAV1@V-$allocator@VUDPEntry@@@std@@@std@@YAPEAVUDPEntry@@PEAV1@00.c)
 *     ?_Buy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAA_N_K@Z @ 0x18016BB90 (-_Buy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80 (-_Destroy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z.c)
 *     ?clear@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ @ 0x18016C23C (-clear@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::vector<UDPEntry>::operator=(__int64 *a1, struct UDPEntry **a2)
{
  struct UDPEntry *v4; // rbx
  struct UDPEntry *v5; // r15
  unsigned __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  UDPEntry *v10; // rax
  __int64 v11; // rcx
  struct UDPEntry *v12; // r15

  if ( a1 != (__int64 *)a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<UDPEntry>::clear();
      return a1;
    }
    v6 = (v5 - v4) / 104;
    v7 = *a1;
    v8 = a1[1] - *a1;
    v9 = v8 / 104;
    if ( v6 <= v8 / 104 )
    {
      while ( v4 != v5 )
      {
        std::wstring::operator=(v7, (__int64)v4);
        std::wstring::operator=(v7 + 32, (__int64)v4 + 32);
        std::wstring::operator=(v7 + 64, (__int64)v4 + 64);
        *(_DWORD *)(v7 + 96) = *((_DWORD *)v4 + 24);
        v8 = *((unsigned int *)v4 + 25);
        *(_DWORD *)(v7 + 100) = v8;
        v7 += 104LL;
        v4 = (struct UDPEntry *)((char *)v4 + 104);
      }
      std::vector<UDPEntry>::_Destroy(v8, v7, a1[1]);
      v10 = (UDPEntry *)(*a1 + 104 * ((a2[1] - *a2) / 104));
      goto LABEL_14;
    }
    v11 = a1[2] - v7;
    if ( v6 <= v11 / 104 )
    {
      v12 = (struct UDPEntry *)((char *)v4 + 104 * v9);
      while ( v4 != v12 )
      {
        std::wstring::operator=(v7, (__int64)v4);
        std::wstring::operator=(v7 + 32, (__int64)v4 + 32);
        std::wstring::operator=(v7 + 64, (__int64)v4 + 64);
        *(_DWORD *)(v7 + 96) = *((_DWORD *)v4 + 24);
        *(_DWORD *)(v7 + 100) = *((_DWORD *)v4 + 25);
        v7 += 104LL;
        v4 = (struct UDPEntry *)((char *)v4 + 104);
      }
      v10 = std::_Uninit_copy<UDPEntry *,UDPEntry *,std::allocator<UDPEntry>>(v12, a2[1], (UDPEntry *)a1[1]);
LABEL_14:
      a1[1] = (__int64)v10;
      return a1;
    }
    if ( v7 )
    {
      std::vector<UDPEntry>::_Destroy(v11, *a1, a1[1]);
      operator delete((void *)*a1);
    }
    if ( (unsigned __int8)std::vector<UDPEntry>::_Buy(a1, (a2[1] - *a2) / 104) )
    {
      try
      {
        a1[1] = (__int64)std::_Uninit_copy<UDPEntry *,UDPEntry *,std::allocator<UDPEntry>>(*a2, a2[1], (UDPEntry *)*a1);
      }
      catch ( ... )
      {
        std::vector<UDPEntry>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
