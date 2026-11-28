/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800072A0
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@2@@Z @ 0x180007990 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Lunar.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800062A4 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Growmap(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  char *v6; // r14
  __int64 v7; // r15
  size_t v8; // rbx
  char *v9; // rax
  char *v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  size_t v13; // r8

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 >= 8 )
    {
      if ( v4 )
        break;
    }
    if ( 0x666666666666666LL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3)) == 0LL )
    std::_Xbad_alloc();
  v7 = 8 * v5;
  v8 = (8LL * *(_QWORD *)(a1 + 16) - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = (char *)memmove_0(&v6[8 * v5], (const void *)(*(_QWORD *)(a1 + 8) + 8 * v5), v8) + v8;
  if ( v5 > v4 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      *(void **)(a1 + 8),
      *(_QWORD *)(a1 + 8) + 8 * v4,
      v9);
    v12 = (void *)std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
                    (void *)(*(_QWORD *)(a1 + 8) + 8 * v4),
                    *(_QWORD *)(a1 + 8) + v7,
                    v6);
    v13 = 8 * v4;
    goto LABEL_19;
  }
  v10 = (char *)memmove_0(v9, *(const void **)(a1 + 8), 8 * v5) + v7;
  if ( v4 != v5 )
    memset_0(v10, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v12 = v6;
    v13 = 8 * v5;
LABEL_19:
    memset_0(v12, 0, v13);
  }
  v11 = *(void **)(a1 + 8);
  if ( v11 )
    operator delete(v11);
  *(_QWORD *)(a1 + 16) += v4;
  *(_QWORD *)(a1 + 8) = v6;
}
