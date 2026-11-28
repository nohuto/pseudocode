/*
 * XREFs of ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAH_K0PEBD0@Z @ 0x180084EFC
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@1@@Z @ 0x1801681C4 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x180272E64 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1803D1954 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801CE066 (memcmp_0.c)
 */

__int64 __fastcall std::string::compare(_QWORD *a1, __int64 a2, size_t a3, const void *a4, size_t a5)
{
  bool v5; // cf
  size_t v6; // rdi
  size_t v7; // r8
  unsigned int v8; // ebx
  __int64 result; // rax

  v5 = a1[2] < a3;
  v6 = a3;
  v7 = a5;
  if ( v5 )
    v6 = a1[2];
  if ( v6 < a5 )
    v7 = v6;
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  v8 = 0;
  if ( v7 )
    LODWORD(result) = memcmp_0(a1, a4, v7);
  else
    LODWORD(result) = 0;
  result = (int)result;
  if ( !(_DWORD)result )
  {
    if ( v6 >= a5 )
    {
      LOBYTE(v8) = v6 != a5;
      return v8;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
