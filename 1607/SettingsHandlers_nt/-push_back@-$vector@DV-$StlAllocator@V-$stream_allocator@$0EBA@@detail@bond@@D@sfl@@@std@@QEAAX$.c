/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180278B60
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18026401C (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x180268994 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180273CA4 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 */

char __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        unsigned __int64 *a1,
        _BYTE *a2)
{
  unsigned __int64 v2; // rax
  _BYTE *v5; // rdi
  _BYTE *v6; // rdx
  _BYTE *v7; // rcx

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      LOBYTE(v2) = (unsigned __int8)std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    v7 = (_BYTE *)a1[1];
    if ( v7 )
    {
      LOBYTE(v2) = *a2;
      *v7 = *a2;
    }
  }
  else
  {
    v5 = &a2[-*a1];
    if ( v2 == a1[2] )
      LOBYTE(v2) = (unsigned __int8)std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    v6 = (_BYTE *)a1[1];
    if ( v6 )
    {
      v2 = *a1;
      *v6 = v5[*a1];
    }
  }
  ++a1[1];
  return v2;
}
