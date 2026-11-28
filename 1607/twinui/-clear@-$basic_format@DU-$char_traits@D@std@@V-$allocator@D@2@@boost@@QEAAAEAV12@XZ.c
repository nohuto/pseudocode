/*
 * XREFs of ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1803D15D0
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803C6BB0 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1803C7904 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1803C869C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C89C8 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8DF4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1803C32C8 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x1803D5D6C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 */

__int64 *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(__int64 *a1)
{
  unsigned int i; // edi
  __int64 v3; // r9
  __int64 v4; // r10
  _QWORD *v5; // rax
  bool v6; // zf
  _QWORD *v7; // rax
  int v8; // r9d
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0; ; ++i )
  {
    v3 = *a1;
    v4 = i;
    if ( i >= (unsigned __int64)((a1[1] - *a1) / 136) )
      break;
    if ( a1[6] )
    {
      if ( *(int *)(136LL * i + v3) >= 0 )
      {
        v5 = std::vector<bool>::operator[](a1 + 3, v10, *(int *)(136LL * i + v3));
        if ( ((1 << v5[1]) & *(_DWORD *)*v5) != 0 )
          continue;
      }
    }
    std::string::resize(136 * v4 + v3 + 8, 0LL, 0LL);
  }
  *((_DWORD *)a1 + 15) = 0;
  v6 = a1[6] == 0;
  *((_BYTE *)a1 + 68) = 0;
  if ( !v6 && *((int *)a1 + 16) > 0 )
  {
    do
    {
      v7 = std::vector<bool>::operator[](a1 + 3, v10, *((int *)a1 + 15));
      if ( ((1 << v7[1]) & *(_DWORD *)*v7) == 0 )
        break;
      *((_DWORD *)a1 + 15) = v8 + 1;
    }
    while ( v8 + 1 < *((_DWORD *)a1 + 16) );
  }
  return a1;
}
