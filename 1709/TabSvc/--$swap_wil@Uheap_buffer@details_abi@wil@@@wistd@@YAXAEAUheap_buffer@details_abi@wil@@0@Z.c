/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x180003F30
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180003950 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001DD10 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000FB5C (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int128 *a1, __int128 *a2)
{
  __int128 v2; // xmm0
  char *v3; // rbx
  void *v4; // r14
  __int64 v5; // xmm3_8
  __int128 v6; // xmm2
  void **v8; // rdi
  void *v9; // rsi
  void *v10; // rcx
  void *v11; // rcx
  char v12; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1;
  v3 = (char *)a2 + 24;
  v4 = (void *)*((_QWORD *)a1 + 3);
  v5 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 3) = 0LL;
  v6 = v2;
  v8 = (void **)a1 + 3;
  *a1 = *a2;
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  if ( (char *)a1 + 24 != (char *)a2 + 24 )
  {
    v9 = *(void **)v3;
    *(_QWORD *)v3 = 0LL;
    v10 = *v8;
    if ( v9 != *v8 )
    {
      if ( v10 )
      {
        MemoryFree(v10);
        v6 = v2;
      }
      *v8 = v9;
    }
  }
  *a2 = v6;
  *((_QWORD *)a2 + 2) = v5;
  if ( v3 == &v12 )
  {
    if ( v4 )
      MemoryFree(v4);
  }
  else
  {
    v11 = *(void **)v3;
    if ( v4 != *(void **)v3 )
    {
      if ( v11 )
        MemoryFree(v11);
      *(_QWORD *)v3 = v4;
    }
  }
}
