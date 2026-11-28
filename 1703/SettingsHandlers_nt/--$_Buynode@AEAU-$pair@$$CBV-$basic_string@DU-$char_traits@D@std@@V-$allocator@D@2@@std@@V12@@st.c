/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x180009260
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180008880 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$cha.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180009200 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_180009200.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Tree_buy<std::pair<std::string const,std::string>>::_Buynode<std::pair<std::string const,std::string> &>(
        _QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _BYTE *v4; // rax
  _QWORD *v5; // rcx
  _BYTE *v6; // rax
  void *v8; // [rsp+60h] [rbp+18h]

  v1 = std::_Tree_buy<std::pair<std::string const,std::string>>::_Buynode0(a1);
  v2 = v1;
  v8 = v1;
  *((_WORD *)v1 + 12) = 0;
  try
  {
    v3 = v1 + 4;
    if ( v1 != (_QWORD *)-32LL )
    {
      v1[6] = 0LL;
      v1[7] = 0LL;
      v1[7] = 15LL;
      v1[6] = 0LL;
      if ( v1[7] >= 0x10uLL )
        v4 = (_BYTE *)*v3;
      else
        v4 = v1 + 4;
      *v4 = 0;
      std::string::assign(v3);
      v5 = v3 + 4;
      v3[6] = 0LL;
      v3[7] = 0LL;
      v3[7] = 15LL;
      v3[6] = 0LL;
      if ( v3[7] >= 0x10uLL )
        v6 = (_BYTE *)*v5;
      else
        v6 = v3 + 4;
      *v6 = 0;
      std::string::assign(v5);
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v2;
}
