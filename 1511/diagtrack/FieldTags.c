/*
 * XREFs of FieldTags @ 0x1800313F8
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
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
