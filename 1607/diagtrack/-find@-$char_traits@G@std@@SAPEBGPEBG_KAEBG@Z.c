/*
 * XREFs of ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1800819A0
 * Callers:
 *     ?find_last_not_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18007B888 (-find_last_not_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x18007B938 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x180100BDC (-find_last_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::char_traits<unsigned short>::find(_WORD *a1, __int64 a2, __int16 *a3)
{
  _WORD *result; // rax
  __int16 v4; // r8

  result = 0LL;
  if ( a2 )
  {
    v4 = *a3;
    while ( *a1 != v4 )
    {
      ++a1;
      if ( !--a2 )
        return result;
    }
    return a1;
  }
  return result;
}
