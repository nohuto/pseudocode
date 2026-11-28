/*
 * XREFs of ?DisposeAndSaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x180234460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::DisposeAndSaveUDPEntries(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 i; // rbx
  std::_Ref_count_base *v8; // rcx

  v3 = a1[2];
  for ( i = a1[1]; i != v3; i += 16LL )
  {
    v8 = *(std::_Ref_count_base **)(i + 8);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  a1[2] = a1[1];
  return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 104LL))(a1, a2, a3);
}
