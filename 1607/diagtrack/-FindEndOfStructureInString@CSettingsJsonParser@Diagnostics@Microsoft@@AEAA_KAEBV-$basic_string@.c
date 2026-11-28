/*
 * XREFs of ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800B1424
 * Callers:
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 * Callees:
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x18007B938 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(
        __int64 a1,
        _QWORD *a2,
        __int64 first_of)
{
  _QWORD *v4; // rax
  int v5; // esi
  _QWORD *v6; // rax

  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  if ( *((_WORD *)v4 + first_of) == 123 )
  {
    v5 = 1;
    while ( (unsigned __int64)(first_of + 1) < a2[2] )
    {
      first_of = std::wstring::find_first_of((__int64)a2, L"{}");
      if ( first_of == -1 )
        break;
      if ( a2[3] < 8uLL )
        v6 = a2;
      else
        v6 = (_QWORD *)*a2;
      if ( *((_WORD *)v6 + first_of) == 123 )
        ++v5;
      else
        --v5;
      if ( v5 <= 0 )
        return first_of;
    }
  }
  return -1LL;
}
