/*
 * XREFs of ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18013CF04
 * Callers:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139160 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
        char *a1,
        char *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  signed __int64 v6; // rcx
  unsigned __int16 v7; // r8

  result = 0LL;
  if ( a1 != a2 )
  {
    v5 = 0LL;
    if ( a3 )
    {
      v6 = a1 - a2;
      while ( 1 )
      {
        v7 = *(_WORD *)&a2[v6];
        if ( v7 != *(_WORD *)a2 )
          break;
        ++v5;
        a2 += 2;
        if ( v5 == a3 )
          return result;
      }
      return v7 < *(_WORD *)a2 ? -1 : 1;
    }
  }
  return result;
}
