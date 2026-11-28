/*
 * XREFs of ?push_back@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASELANGUAGETYPE@@@Z @ 0x18020217C
 * Callers:
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18020110C (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??0BASELANGUAGETYPE@@QEAA@AEBU0@@Z @ 0x180200968 (--0BASELANGUAGETYPE@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201F80 (-_Reserve@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
BASELANGUAGETYPE *__fastcall std::vector<BASELANGUAGETYPE>::push_back(_QWORD *a1, const struct BASELANGUAGETYPE *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  BASELANGUAGETYPE *result; // rax
  BASELANGUAGETYPE *v7; // rcx
  BASELANGUAGETYPE *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (BASELANGUAGETYPE *)std::vector<BASELANGUAGETYPE>::_Reserve((__int64)a1);
    v8 = (BASELANGUAGETYPE *)a1[1];
    if ( v8 )
      result = BASELANGUAGETYPE::BASELANGUAGETYPE(v8, a2);
  }
  else
  {
    v5 = (__int64)a2 - *a1;
    result = (BASELANGUAGETYPE *)((unsigned __int64)(v5
                                                   + ((unsigned __int128)(v5 * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64)) >> 63);
    if ( v4 == a1[2] )
      result = (BASELANGUAGETYPE *)std::vector<BASELANGUAGETYPE>::_Reserve((__int64)a1);
    v7 = (BASELANGUAGETYPE *)a1[1];
    if ( v7 )
      result = BASELANGUAGETYPE::BASELANGUAGETYPE(v7, (const struct BASELANGUAGETYPE *)(*a1 + 200 * (v5 / 200)));
  }
  a1[1] += 200LL;
  return result;
}
