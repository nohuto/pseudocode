/*
 * XREFs of ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180234C90
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x18011C49C (-erase@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA-AV-$_V.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232BA0 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___ @ 0x180233D30 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS_ea_180233D30.c)
 */

void __fastcall CHX_MTF_DS::UDPEngine::ProcessEntries(__int64 a1, void ***a2)
{
  void **v2; // r8
  void **v4; // rsi
  void **v5; // rbx
  void **v6; // rdi
  void **v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2[1];
  if ( *a2 != v2 )
  {
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___(
      &v7,
      *a2,
      v2);
    std::vector<CHX_MTF_DS::UDPEntry>::erase(a2, &v7, v7, a2[1]);
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___(
      (char *)*a2,
      (char *)a2[1],
      ((char *)a2[1] - (char *)*a2) / 120,
      0);
    v4 = a2[1];
    v5 = *a2;
    if ( *a2 != v4 )
    {
      while ( 1 )
      {
        v6 = v5;
        v5 += 15;
        if ( v5 == v4 )
          break;
        if ( !(unsigned int)std::wstring::compare((__int64)(v6 + 8), v5 + 8) )
        {
          while ( 1 )
          {
            v5 += 15;
            if ( v5 == v4 )
              break;
            if ( (unsigned int)std::wstring::compare((__int64)(v6 + 8), v5 + 8) )
            {
              v6 += 15;
              CHX_MTF_DS::UDPEntry::operator=(v6, v5);
            }
          }
          v4 = v6 + 15;
          break;
        }
      }
    }
    std::vector<CHX_MTF_DS::UDPEntry>::erase(a2, &v7, v4, a2[1]);
  }
}
