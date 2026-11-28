/*
 * XREFs of CreateCustomToolKeysData @ 0x1802A3CB0
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A77AC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1801BD2E8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1802A7F14 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall CreateCustomToolKeysData(std::wstring *result, const std::vector<int> *keys)
{
  char v3; // bp
  char v4; // di
  char v5; // si
  int v6; // ecx
  int *i; // rax

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = keys->_Myfirst; i != keys->_Mylast; ++i )
  {
    if ( *i != 16 )
    {
      if ( *i == 17 )
      {
        v4 = 1;
        continue;
      }
      if ( *i == 18 )
      {
        v3 = 1;
        continue;
      }
      if ( *i <= 159 || *i > 161 )
      {
        v6 = *i;
        continue;
      }
    }
    v5 = 1;
  }
  std::to_wstring(result, v6);
  if ( v3 )
    std::wstring::append(result, L"a");
  if ( v4 )
    std::wstring::append(result, L"c");
  if ( v5 )
    std::wstring::append(result, L"s");
  return result;
}
