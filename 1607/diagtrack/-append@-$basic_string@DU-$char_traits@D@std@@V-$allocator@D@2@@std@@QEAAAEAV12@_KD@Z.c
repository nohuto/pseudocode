/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18007B75C
 * Callers:
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18007F710 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x18009584C (-DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_strin.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A5818 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F18C0 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180021B24 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x18007B728 (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0D@Z.c)
 */

const void **__fastcall std::string::append(const void **a1, size_t a2, char a3)
{
  const void *v4; // rcx
  __int64 v7; // rsi
  __int64 *v8; // rax

  v4 = a1[2];
  if ( -1 - (__int64)v4 <= a2 )
    std::_Xlength_error("string too long");
  if ( a2 )
  {
    v7 = (__int64)v4 + a2;
    if ( std::string::_Grow(a1, (unsigned __int64)v4 + a2, 0) )
    {
      std::string::_Chassign(a1, (void *)a1[2], a2, a3);
      a1[2] = (const void *)v7;
      if ( (unsigned __int64)a1[3] < 0x10 )
        v8 = (__int64 *)a1;
      else
        v8 = (__int64 *)*a1;
      *((_BYTE *)v8 + v7) = 0;
    }
  }
  return a1;
}
