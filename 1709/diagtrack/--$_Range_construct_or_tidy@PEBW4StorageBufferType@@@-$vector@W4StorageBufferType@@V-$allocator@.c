/*
 * XREFs of ??$_Range_construct_or_tidy@PEBW4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXPEBW4StorageBufferType@@0Uforward_iterator_tag@1@@Z @ 0x180037AB4
 * Callers:
 *     ??0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180037D60 (--0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@G.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::vector<enum StorageBufferType>::_Range_construct_or_tidy<enum StorageBufferType const *>(
        void **a1,
        _BYTE *a2,
        _BYTE *a3)
{
  unsigned __int64 v5; // rsi
  char *result; // rax
  void *v7; // rax
  char *v8; // rax
  char *v9; // rbx

  v5 = a3 - a2;
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a3 != a2 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::_Allocate(v5, 1uLL, 1);
    *a1 = v7;
    a1[1] = v7;
    v8 = (char *)*a1;
    a1[2] = (char *)*a1 + v5;
    try
    {
      v9 = v8;
      memmove(v8, a2, v5);
      result = &v9[v5];
      a1[1] = &v9[v5];
    }
    catch ( ... )
    {
      std::vector<enum StorageBufferType>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
