/*
 * XREFs of ??0?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAA@V?$initializer_list@W4StorageBufferType@@@1@AEBV?$allocator@W4StorageBufferType@@@1@@Z @ 0x18001F084
 * Callers:
 *     ??0CDefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180070DD0 (--0CDefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<enum StorageBufferType>::vector<enum StorageBufferType>(
        __int64 *a1,
        __int64 a2,
        bool a3)
{
  __int64 v4; // rsi
  const void *v5; // rbp
  unsigned __int64 v6; // rsi
  void *v7; // rax
  __int64 v8; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(const void **)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = v4 - (_QWORD)v5;
  if ( v6 )
  {
    v7 = std::_Allocate(v6, 1uLL, a3);
    *a1 = (__int64)v7;
    a1[1] = (__int64)v7;
    a1[2] = v6 + *a1;
    v8 = *a1;
    memmove((void *)*a1, v5, v6);
    a1[1] = v6 + v8;
  }
  return a1;
}
