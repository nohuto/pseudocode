/*
 * XREFs of ?get_wellformed_key_with_sep@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173A2C
 * Callers:
 *     ??0UDPEntry@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x18014544C (--0UDPEntry@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0H@Z.c)
 *     ?CreateEntryFromLine@UDPEngine@@MEAA_NAEAVUDPEntry@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x180172BC0 (-CreateEntryFromLine@UDPEngine@@MEAA_NAEAVUDPEntry@@AEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18013109C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180173B50 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1802E0484 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall UDPEntry::get_wellformed_key_with_sep(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 i; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::reserve(a1, a2[2]);
  for ( i = 0LL; i < a2[2]; ++i )
  {
    if ( a2[3] < 8uLL )
      v5 = a2;
    else
      v5 = (_QWORD *)*a2;
    if ( *((_WORD *)v5 + i) == 39 )
    {
      v6 = a1[2];
      if ( !v6 )
        continue;
      v7 = (unsigned __int64)a1[3] < 8 ? a1 : (__int64 *)*a1;
      if ( *((_WORD *)v7 + v6 - 1) == 39 )
        continue;
    }
    if ( a2[3] < 8uLL )
      v8 = a2;
    else
      v8 = (_QWORD *)*a2;
    std::wstring::append(a1, 1uLL, *((_WORD *)v8 + i));
  }
  v9 = a1[2];
  if ( v9 )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v10 = (__int64)a1;
    else
      v10 = *a1;
    if ( *(_WORD *)(v10 + 2 * v9 - 2) == 39 )
      std::wstring::erase(a1, v9 - 1);
  }
  return a1;
}
