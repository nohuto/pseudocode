/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180554A7C
 * Callers:
 *     ?LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ @ 0x180146438 (-LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ.c)
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180552330 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802C2AC4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180554988 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

void __fastcall std::vector<std::wstring>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || *a1 > a2 )
  {
    if ( v2 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
    {
      v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_10:
      std::wstring::wstring(v6, v3);
    }
  }
  a1[1] += 32LL;
}
