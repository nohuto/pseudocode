/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180033B50
 * Callers:
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800338B4 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800653D4 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180084804 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_first_of(char *a1, _WORD *a2, unsigned __int64 a3, __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  char *v8; // r9
  unsigned __int64 v9; // r11
  char *v10; // rax
  char *v11; // r8
  __int64 v12; // rcx
  _WORD *v13; // rax

  v5 = a1;
  if ( !a4 )
    return -1LL;
  v6 = *((_QWORD *)a1 + 2);
  if ( a3 >= v6 )
    return -1LL;
  v7 = *((_QWORD *)a1 + 3);
  v8 = v7 < 8 ? a1 : *(char **)a1;
  v9 = (unsigned __int64)&v8[2 * v6];
  v10 = v7 < 8 ? a1 : *(char **)a1;
  v11 = &v10[2 * a3];
  if ( (unsigned __int64)v11 >= v9 )
    return -1LL;
  while ( !a4 )
  {
LABEL_12:
    v11 += 2;
    if ( (unsigned __int64)v11 >= v9 )
      return -1LL;
  }
  v12 = a4;
  v13 = a2;
  while ( *v13 != *(_WORD *)v11 )
  {
    ++v13;
    if ( !--v12 )
      goto LABEL_12;
  }
  if ( v7 >= 8 )
    v5 = *(char **)v5;
  return (v11 - v5) >> 1;
}
