/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAX_K@Z @ 0x180007CE0
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@2@@Z @ 0x180007E60 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondD.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800DCA10 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Growmap(
        __int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  char *v6; // r14
  unsigned __int64 v7; // rcx
  size_t v8; // rdi
  char *v9; // rax
  char *v10; // rax
  void *v11; // rcx
  size_t v12; // r8
  void *v13; // rcx
  __int64 v14; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 1LL;
  if ( v1 )
    v2 = *(_QWORD *)(a1 + 16);
  while ( v2 < 8 || v2 == v1 )
  {
    if ( 0x666666666666666LL - v2 < v2 )
      std::_Xlength_error("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = v2 - v1;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  v7 = v1 + v4;
  if ( v1 + v4 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  v8 = 8 * ((__int64)(8LL * *(_QWORD *)(a1 + 16) - 8 * v5) >> 3);
  v9 = (char *)memmove_0(&v6[8 * v5], (const void *)(*(_QWORD *)(a1 + 8) + 8 * v5), v8) + v8;
  if ( v5 > v4 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(*(void **)(a1 + 8));
    v14 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>((void *)(*(_QWORD *)(a1 + 8) + 8 * v4));
    if ( v4 )
    {
      v11 = (void *)v14;
      v12 = 8 * v4;
      goto LABEL_13;
    }
  }
  else
  {
    v10 = (char *)memmove_0(v9, *(const void **)(a1 + 8), 8 * ((__int64)(8 * v5) >> 3)) + 8 * ((__int64)(8 * v5) >> 3);
    if ( v4 != v5 )
      memset_0(v10, 0, 8 * (v4 - v5));
    if ( v5 )
    {
      v11 = v6;
      v12 = 8 * v5;
LABEL_13:
      memset_0(v11, 0, v12);
    }
  }
  v13 = *(void **)(a1 + 8);
  if ( v13 )
    operator delete(v13);
  *(_QWORD *)(a1 + 16) += v4;
  *(_QWORD *)(a1 + 8) = v6;
}
