/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAX_K@Z @ 0x180009B10
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x18000A380 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x18025D670 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Growmap(
        __int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rbx
  char *v5; // rbp
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  size_t v8; // rdi
  char *v9; // rax
  char *v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  size_t v13; // r8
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
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = v1 + v4;
  if ( v1 + v4 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v5 = (char *)operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  v8 = 8 * ((__int64)(8LL * *(_QWORD *)(a1 + 16) - 8 * v6) >> 3);
  v9 = (char *)memmove_0(&v5[8 * v6], (const void *)(*(_QWORD *)(a1 + 8) + 8 * v6), v8) + v8;
  if ( v6 > v4 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(*(void **)(a1 + 8));
    v14 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>((void *)(*(_QWORD *)(a1 + 8) + 8 * v4));
    if ( !v4 )
      goto LABEL_14;
    v12 = (void *)v14;
    v13 = 8 * v4;
    goto LABEL_21;
  }
  v10 = (char *)memmove_0(v9, *(const void **)(a1 + 8), 8 * ((__int64)(8 * v6) >> 3)) + 8 * ((__int64)(8 * v6) >> 3);
  if ( v4 != v6 )
    memset_0(v10, 0, 8 * (v4 - v6));
  if ( v6 )
  {
    v12 = v5;
    v13 = 8 * v6;
LABEL_21:
    memset_0(v12, 0, v13);
  }
LABEL_14:
  v11 = *(void **)(a1 + 8);
  if ( v11 )
    operator delete(v11);
  *(_QWORD *)(a1 + 16) += v4;
  *(_QWORD *)(a1 + 8) = v5;
}
