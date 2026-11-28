/*
 * XREFs of ??$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E4284
 * Callers:
 *     ?_Reallocate@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18011AF18 (-_Reallocate@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *__fastcall std::_Uninit_move<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *,std::allocator<CHX_MTF_DS::UDPEntry>,CHX_MTF_DS::UDPEntry>(
        __int64 a1,
        __int64 a2,
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a3)
{
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v3; // rbx
  __int64 v5; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *i; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          CHX_MTF_DS::UDPEntry::UDPEntry(v3, v5);
        v3 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)v3 + 120);
        v8 = v3;
        v5 += 120LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)i + 120) )
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(i);
    throw;
  }
  return v3;
}
