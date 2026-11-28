/*
 * XREFs of ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180066350
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800653D4 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180065E60 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Utils::SplitString(_QWORD *a1, wchar_t *a2)
{
  __int64 v4; // rcx
  wchar_t *v5; // rsi
  void **v6; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  while ( 1 )
  {
    v5 = wcsstr(a2, L"\r\n");
    if ( !v5 )
      break;
    if ( a1[1] == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v4 = a1[1];
    if ( v4 )
    {
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_WORD *)v4 = 0;
      if ( a2 != v5 )
        std::wstring::assign((char *)v4, (char *)a2, v5 - a2);
    }
    a1[1] += 32LL;
    a2 = v5 + 2;
  }
  if ( a1[1] == a1[2] )
    std::vector<std::wstring>::_Reserve(a1);
  v6 = (void **)a1[1];
  if ( v6 )
    std::wstring::wstring(v6, (void **)a2);
  a1[1] += 32LL;
  return a1;
}
