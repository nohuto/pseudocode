/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1800ECE80
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1800E1084 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1800ED1F8 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x1800DC698 (--$_Umove@PEAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IE.c)
 */

char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        __int64 *a1,
        size_t a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  char *v7; // rsi
  __int64 v8; // r15
  volatile signed __int32 *v9; // rcx
  unsigned __int64 v10; // rcx
  char *result; // rax
  volatile signed __int32 *v12; // [rsp+30h] [rbp-28h]

  v4 = a1[5];
  v5 = *(_QWORD *)(v4 + 1040);
  if ( v5 < a2 )
  {
    v7 = (char *)operator new(a2);
  }
  else
  {
    v6 = v5 - a2;
    *(_QWORD *)(v4 + 1040) = v6;
    v7 = (char *)(v6 + v4);
  }
  try
  {
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
      (__int64)a1,
      *a1,
      a1[1],
      (__int64)v7);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(a1 + 3, v7);
    throw;
  }
  v8 = a1[1] - *a1;
  if ( *a1 )
  {
    v9 = (volatile signed __int32 *)a1[4];
    v12 = v9;
    if ( v9 )
    {
      _InterlockedIncrement(v9 + 2);
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v10 = a1[5];
    if ( *a1 >= v10 + 1040 || *a1 < v10 )
      operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v7[a2];
  result = &v7[v8];
  a1[1] = (__int64)&v7[v8];
  *a1 = (__int64)v7;
  return result;
}
