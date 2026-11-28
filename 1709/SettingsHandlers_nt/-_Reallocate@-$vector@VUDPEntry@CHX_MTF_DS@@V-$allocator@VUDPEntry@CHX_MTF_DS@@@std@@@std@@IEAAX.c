/*
 * XREFs of ?_Reallocate@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18011AF18
 * Callers:
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18011B080 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x180235E60 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E4284 (--$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@st.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

char *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v4; // rbx
  void **v5; // r12
  void **v6; // rsi
  __int64 v7; // r15
  char *result; // rax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x222222222222222LL
      || (v4 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)operator new(120 * a2),
          (v9 = v4) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *,std::allocator<CHX_MTF_DS::UDPEntry>,CHX_MTF_DS::UDPEntry>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (void **)a1[1];
  v6 = (void **)*a1;
  v7 = ((__int64)v5 - *a1) / 120;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v6);
      v6 += 15;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 120 * a2;
  result = (char *)v4 + 120 * v7;
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
