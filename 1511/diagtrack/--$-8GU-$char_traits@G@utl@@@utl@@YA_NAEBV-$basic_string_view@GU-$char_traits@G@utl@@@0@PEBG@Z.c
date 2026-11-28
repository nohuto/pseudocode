/*
 * XREFs of ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180033580
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<unsigned short,utl::char_traits<unsigned short>>(char **a1, char *a2)
{
  __int64 v2; // r8
  char v3; // cl
  char *v5; // r10
  __int64 v6; // r9
  signed __int64 v7; // r10

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  if ( a1[1] != (char *)v2 )
    return 0;
  v5 = *a1;
  v3 = 1;
  if ( v5 != a2 )
  {
    v6 = 0LL;
    if ( v2 )
    {
      v7 = v5 - a2;
      while ( *(_WORD *)&a2[v7] == *(_WORD *)a2 )
      {
        ++v6;
        a2 += 2;
        if ( v6 == v2 )
          return v3;
      }
      return 0;
    }
  }
  return v3;
}
