/*
 * XREFs of ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1800EDEEC
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6D18 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800E835C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1800E5054 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 */

__int64 *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(__int64 *a1)
{
  __int64 *v1; // r9
  unsigned int i; // r10d
  __int64 v3; // r11
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  bool v7; // zf
  _QWORD *v8; // rax
  int v9; // r10d
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  for ( i = 0; ; ++i )
  {
    v3 = *v1;
    v4 = i;
    if ( i >= (unsigned __int64)((v1[1] - *v1) / 136) )
      break;
    if ( v1[6] )
    {
      if ( *(int *)(136LL * i + v3) >= 0 )
      {
        v5 = std::vector<bool>::operator[](v1 + 3, v11, *(int *)(136LL * i + v3));
        if ( ((1 << v5[1]) & *(_DWORD *)*v5) != 0 )
          continue;
      }
    }
    v6 = (_QWORD *)(136 * v4 + v3 + 8);
    v6[2] = 0LL;
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    *(_BYTE *)v6 = 0;
  }
  *((_DWORD *)v1 + 15) = 0;
  v7 = v1[6] == 0;
  *((_BYTE *)v1 + 68) = 0;
  if ( !v7 && *((int *)v1 + 16) > 0 )
  {
    do
    {
      v8 = std::vector<bool>::operator[](v1 + 3, v11, *((int *)v1 + 15));
      if ( ((1 << v8[1]) & *(_DWORD *)*v8) == 0 )
        break;
      *((_DWORD *)v1 + 15) = v9 + 1;
    }
    while ( v9 + 1 < *((_DWORD *)v1 + 16) );
  }
  return v1;
}
