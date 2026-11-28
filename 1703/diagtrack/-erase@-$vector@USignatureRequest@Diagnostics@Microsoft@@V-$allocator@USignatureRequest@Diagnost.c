/*
 * XREFs of ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1800DA7A8
 * Callers:
 *     ??0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006F01C (--0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 i; // rbx
  _QWORD *result; // rax

  if ( a3 != a4 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = a3;
    if ( a4 != v7 )
    {
      v9 = a4 - a3;
      do
      {
        *(_BYTE *)v8 = *(_BYTE *)(v9 + v8);
        std::wstring::operator=((void **)(v8 + 8), (void **)(v8 + v9 + 8));
        *(_QWORD *)(v8 + 40) = *(_QWORD *)(v9 + v8 + 40);
        v8 += 48LL;
      }
      while ( v9 + v8 != v7 );
    }
    v10 = *(_QWORD *)(a1 + 8);
    for ( i = v8; i != v10; i += 48LL )
      std::wstring::_Tidy_deallocate_only(i + 8);
    *(_QWORD *)(a1 + 8) = v8;
  }
  result = a2;
  *a2 = a3;
  return result;
}
