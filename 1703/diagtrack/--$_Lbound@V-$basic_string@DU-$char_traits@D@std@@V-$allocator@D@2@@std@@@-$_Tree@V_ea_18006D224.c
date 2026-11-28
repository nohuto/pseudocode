/*
 * XREFs of ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18006D224
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Lbound<std::string>(
        __int64 *a1,
        const void **a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rbx
  size_t v6; // rbp
  _QWORD *v7; // rcx
  const void *v8; // rdx
  size_t *v9; // r14
  size_t v10; // r8
  int v11; // eax

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v4 + 25) )
  {
    v6 = (size_t)a2[2];
    do
    {
      v7 = v4 + 4;
      if ( (unsigned __int64)a2[3] < 0x10 )
        v8 = a2;
      else
        v8 = *a2;
      v9 = (size_t *)(v4 + 6);
      if ( (unsigned __int64)v4[7] >= 0x10 )
        v7 = (_QWORD *)*v7;
      v10 = *v9;
      if ( v6 < *v9 )
        v10 = v6;
      v11 = memcmp_0(v7, v8, v10);
      if ( !v11 )
      {
        if ( *v9 >= v6 )
          v11 = *v9 > v6;
        else
          v11 = -1;
      }
      if ( v11 >= 0 )
      {
        v2 = v4;
        v4 = (__int64 *)*v4;
      }
      else
      {
        v4 = (__int64 *)v4[2];
      }
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
  return v2;
}
