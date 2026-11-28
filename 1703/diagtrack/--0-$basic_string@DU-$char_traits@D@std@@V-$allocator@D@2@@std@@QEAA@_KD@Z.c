/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800283B8
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CDA8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@DU-$char.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x1800E48E4 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$ba.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x180028430 (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0D@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::string::string(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rax

  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( a2 == -1 )
    std::_Xlength_error("string too long");
  if ( (unsigned __int8)std::string::_Grow(a1) )
  {
    std::string::_Chassign(a1, 0LL, a2, 0LL, -2LL);
    a1[2] = a2;
    if ( (unsigned __int64)a1[3] < 0x10 )
      v4 = a1;
    else
      v4 = (__int64 *)*a1;
    *((_BYTE *)v4 + a2) = 0;
  }
  return a1;
}
