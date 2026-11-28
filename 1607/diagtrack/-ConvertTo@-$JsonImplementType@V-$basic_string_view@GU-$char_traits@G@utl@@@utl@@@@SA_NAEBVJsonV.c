/*
 * XREFs of ?ConvertTo@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonValue@@AEAV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18010BB90
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

char __fastcall JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::ConvertTo(
        __int64 a1,
        _OWORD *a2)
{
  __int128 v2; // xmm0
  char result; // al
  _OWORD *v4; // r9
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 7) == 0xF5 )
  {
    v2 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v5);
    result = 1;
    *v4 = v2;
  }
  else
  {
    result = 0;
    *a2 = 0xFFFFFFFFFFFFFFFEuLL;
  }
  return result;
}
