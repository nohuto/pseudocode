/*
 * XREFs of ??$_Traits_compare@U?$char_traits@G@std@@_K@std@@YAHQEBG_K01@Z @ 0x1800D161C
 * Callers:
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x180135BAC (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x180199488 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHQEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_compare<std::char_traits<unsigned short>,unsigned __int64>(
        _WORD *a1,
        unsigned __int64 a2,
        _WORD *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r11
  unsigned int v5; // r10d
  __int64 result; // rax

  v4 = a2;
  if ( a4 < a2 )
    v4 = a4;
  v5 = 0;
  if ( v4 )
  {
    while ( *a1 == *a3 )
    {
      ++a1;
      ++a3;
      if ( !--v4 )
        goto LABEL_6;
    }
    result = *a1 < *a3 ? -1 : 1;
  }
  else
  {
LABEL_6:
    result = 0LL;
  }
  if ( !(_DWORD)result )
  {
    if ( a2 >= a4 )
    {
      LOBYTE(v5) = a2 > a4;
      return v5;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
