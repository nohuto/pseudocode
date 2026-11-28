/*
 * XREFs of ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18004D720
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY0BA@$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY0BA@$$CBG@Z @ 0x18004D7AC (--$-8GU-$char_traits@G@utl@@AEAY0BA@$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@ut.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
        char *a1,
        char *a2,
        __int64 a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r11
  unsigned __int16 v5; // cx
  __int64 result; // rax

  if ( a1 == a2 )
    return 0LL;
  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  v4 = a1 - a2;
  while ( 1 )
  {
    v5 = *(_WORD *)&a2[v4];
    if ( v5 != *(_WORD *)a2 )
      break;
    ++v3;
    a2 += 2;
    if ( v3 == a3 )
      return 0LL;
  }
  result = 1LL;
  if ( v5 < *(_WORD *)a2 )
    return 0xFFFFFFFFLL;
  return result;
}
