/*
 * XREFs of ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800DA84C
 * Callers:
 *     ?RemoveRequestedEvents@CSchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9D4C (-RemoveRequestedEvents@CSchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _BYTE *v3; // r15
  _BYTE *v4; // rsi
  __int64 v8; // rdi
  _QWORD *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (_BYTE *)(a3 + 48);
  if ( (_BYTE *)(a3 + 48) != v3 )
  {
    v8 = a3 + 40;
    do
    {
      *(_BYTE *)(v8 - 40) = *v4;
      std::wstring::operator=((void **)(v8 - 32), (void **)(v8 + 16));
      v4 += 48;
      *(_QWORD *)v8 = *(_QWORD *)(v8 + 48);
      v8 += 48LL;
    }
    while ( v4 != v3 );
  }
  std::wstring::_Tidy_deallocate_only(*(_QWORD *)(a1 + 8) - 40LL);
  *(_QWORD *)(a1 + 8) -= 48LL;
  result = a2;
  *a2 = a3;
  return result;
}
