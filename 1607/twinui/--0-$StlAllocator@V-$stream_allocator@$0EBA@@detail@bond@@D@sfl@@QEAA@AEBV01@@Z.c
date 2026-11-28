/*
 * XREFs of ??0?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z @ 0x1803BE068
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803BE7AC (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803C1098 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x1803C1E30 (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1803D00CC (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = *a2;
  v2 = a2[1];
  a1[1] = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  a1[2] = a2[2];
  return a1;
}
