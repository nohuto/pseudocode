/*
 * XREFs of ?_Growmap@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@IEAAX_K@Z @ 0x1801A84D0
 * Callers:
 *     ?OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z @ 0x180100734 (-OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1801A8604 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  void *v6; // r14
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rax
  void *v10; // rcx
  size_t v11; // r8
  void *v12; // rcx
  __int64 v13; // rax

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 < 8 || v2 == v3 )
  {
    if ( 0x1555555555555555LL - v2 < v2 )
      std::_Xlength_error("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = a1[3];
  v5 = v2 - v3;
  v6 = 0LL;
  v7 = v5 + v3;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v6 = operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>((void *)(a1[1] + 8 * v4));
  v8 = (void *)a1[1];
  if ( v4 > v5 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(v8);
    v13 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>((void *)(a1[1] + 8 * v5));
    if ( v5 )
    {
      v10 = (void *)v13;
      v11 = 8 * v5;
      goto LABEL_15;
    }
  }
  else
  {
    v9 = (void *)std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(v8);
    if ( v5 != v4 )
      memset_0(v9, 0, 8 * (v5 - v4));
    if ( v4 )
    {
      v10 = v6;
      v11 = 8 * v4;
LABEL_15:
      memset_0(v10, 0, v11);
    }
  }
  v12 = (void *)a1[1];
  if ( v12 )
    operator delete(v12);
  a1[2] += v5;
  a1[1] = v6;
}
