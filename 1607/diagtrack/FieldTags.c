/*
 * XREFs of FieldTags @ 0x180102DD0
 * Callers:
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FieldTags(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 8) & 0x40) != 0 )
    return *(unsigned int *)(a1 + 60);
  else
    return 0LL;
}
