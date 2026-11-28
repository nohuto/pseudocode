/*
 * XREFs of ??$_Buynode@AEAPEBGV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@AEAPEBG$$QEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@@Z @ 0x1801CB940
 * Callers:
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801D4350 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x1801C1804 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_1801C1804.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode<unsigned short const * &,std::vector<Windows::Data::Input::RadialControllerTool>>(
        _QWORD *a1,
        void ***a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  void *v9; // [rsp+68h] [rbp+20h]

  v5 = std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode0(a1);
  v6 = v5;
  v9 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 4;
    if ( v5 != (_QWORD *)-32LL )
    {
      std::wstring::wstring((void **)v5 + 4, *a2);
      v7[4] = 0LL;
      v7[5] = 0LL;
      v7[6] = 0LL;
      v7[4] = *a3;
      v7[5] = a3[1];
      v7[6] = a3[2];
      *a3 = 0LL;
      a3[1] = 0LL;
      a3[2] = 0LL;
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v6;
}
