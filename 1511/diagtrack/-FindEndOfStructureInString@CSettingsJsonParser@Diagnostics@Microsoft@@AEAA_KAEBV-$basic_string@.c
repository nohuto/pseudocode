/*
 * XREFs of ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180084804
 * Callers:
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800338B4 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180033B50 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  __int64 first_of; // rbx
  __int64 *v5; // rax
  int v6; // ebp
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax

  first_of = a3;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v5 = (__int64 *)a2;
  else
    v5 = *(__int64 **)a2;
  if ( *((_WORD *)v5 + a3) == 123 )
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = first_of + 1;
      if ( v7 >= *((_QWORD *)a2 + 2) )
        break;
      v8 = std::char_traits<unsigned short>::length(L"{}");
      first_of = std::wstring::find_first_of(a2, L"{}", v7, v8);
      if ( first_of == -1 )
        break;
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v9 = (__int64 *)a2;
      else
        v9 = *(__int64 **)a2;
      if ( *((_WORD *)v9 + first_of) == 123 )
        ++v6;
      else
        --v6;
      if ( v6 <= 0 )
        return first_of;
    }
  }
  return -1LL;
}
