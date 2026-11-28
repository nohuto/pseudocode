/*
 * XREFs of ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180103214 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<unsigned short,utl::char_traits<unsigned short>>(char **a1, char *a2)
{
  __int64 v2; // r8
  char *v3; // r10
  char v4; // cl
  __int64 v5; // r9
  signed __int64 v6; // r10

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  if ( a1[1] != (char *)v2 )
    return 0;
  v3 = *a1;
  v4 = 1;
  if ( v3 != a2 )
  {
    v5 = 0LL;
    if ( v2 )
    {
      v6 = v3 - a2;
      while ( *(_WORD *)&a2[v6] == *(_WORD *)a2 )
      {
        ++v5;
        a2 += 2;
        if ( v5 == v2 )
          return v4;
      }
      return 0;
    }
  }
  return v4;
}
