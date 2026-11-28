/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x18007B938
 * Callers:
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800B1424 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1800819A0 (-find@-$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 __fastcall std::wstring::find_first_of(__int64 a1, _WORD *a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r8
  _QWORD *v5; // r10
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rdx
  char *v8; // r11
  _QWORD *v9; // rax
  char *i; // r9
  __int64 v11; // r9
  _QWORD *v12; // r10

  v3 = std::char_traits<unsigned short>::length(a2);
  if ( v3 )
  {
    v6 = v5[2];
    if ( v4 < v6 )
    {
      if ( v5[3] < 8uLL )
        v7 = v5;
      else
        v7 = (_QWORD *)*v5;
      v8 = (char *)v7 + 2 * v6;
      if ( v5[3] < 8uLL )
        v9 = v5;
      else
        v9 = (_QWORD *)*v5;
      for ( i = (char *)v9 + 2 * v4; i < v8; i = (char *)(v11 + 2) )
      {
        if ( std::char_traits<unsigned short>::find(a2, v3, i) )
        {
          if ( v12[3] >= 8uLL )
            v12 = (_QWORD *)*v12;
          return (v11 - (__int64)v12) >> 1;
        }
      }
    }
  }
  return -1LL;
}
