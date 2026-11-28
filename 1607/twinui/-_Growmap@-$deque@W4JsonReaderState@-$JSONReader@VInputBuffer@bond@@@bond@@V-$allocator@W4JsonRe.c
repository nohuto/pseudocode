/*
 * XREFs of ?_Growmap@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAX_K@Z @ 0x1803CEA4C
 * Callers:
 *     ?push_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1803D52F8 (-push_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonR.c)
 *     ?push_front@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1803D55F0 (-push_front@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4Json.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1801A8604 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  char *v6; // r14
  unsigned __int64 v7; // rcx
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rax
  void *v11; // rcx
  size_t v12; // r8
  __int64 v13; // rax
  void *v14; // rcx

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v2 < v2 )
      std::_Xlength_error("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = v2 - v3;
  v5 = a1[3] >> 2;
  v6 = 0LL;
  v7 = v4 + v3;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  v8 = (void *)std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
                 (void *)(a1[1] + 8 * v5),
                 a1[1] + 8LL * a1[2],
                 &v6[8 * v5]);
  v9 = (void *)a1[1];
  if ( v5 > v4 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      v9,
      (__int64)v9 + 8 * v4,
      v8);
    v13 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            (void *)(a1[1] + 8 * v4),
            a1[1] + 8 * v5,
            v6);
    if ( !v4 )
      goto LABEL_19;
    v11 = (void *)v13;
    v12 = 8 * v4;
    goto LABEL_18;
  }
  v10 = (void *)std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
                  v9,
                  (__int64)v9 + 8 * v5,
                  v8);
  if ( v4 != v5 )
    memset_0(v10, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v11 = v6;
    v12 = 8 * v5;
LABEL_18:
    memset_0(v11, 0, v12);
  }
LABEL_19:
  v14 = (void *)a1[1];
  if ( v14 )
    operator delete(v14);
  a1[2] += v4;
  a1[1] = v6;
}
