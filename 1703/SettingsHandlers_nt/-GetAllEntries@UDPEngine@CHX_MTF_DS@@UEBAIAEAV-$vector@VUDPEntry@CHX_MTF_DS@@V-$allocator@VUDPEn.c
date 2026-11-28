/*
 * XREFs of ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180279470
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180160360 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x180277E70 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetAllEntries(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  std::vector<CHX_MTF_DS::UDPEntry>::clear((void ***)a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) != v4 )
  {
    v5 = 0;
    if ( (v4 - *(_QWORD *)(a1 + 8)) >> 4 )
    {
      v6 = 0LL;
      do
      {
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * v6);
        v8 = *(_QWORD **)(v7 + 8);
        if ( *(_QWORD **)v7 == v8 )
          v10 = a2;
        else
          std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___(
            &v10,
            *(_QWORD **)v7,
            v8,
            a2,
            a1);
        v6 = ++v5;
      }
      while ( v5 < (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 4) );
    }
  }
  return (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 120LL;
}
