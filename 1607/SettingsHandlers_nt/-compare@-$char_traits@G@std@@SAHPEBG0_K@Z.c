/*
 * XREFs of ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x18010CAC0
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18010CA68 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18012366C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::char_traits<unsigned short>::compare(_WORD *a1, _WORD *a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a3 )
  {
    while ( *a1 == *a2 )
    {
      ++a1;
      ++a2;
      if ( !--a3 )
        return v3;
    }
    return *a1 < *a2 ? -1 : 1;
  }
  return v3;
}
