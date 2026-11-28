/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18002DFF4
 * Callers:
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002DDF4 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::resize(_QWORD *a1, unsigned __int64 a2)
{
  bool v2; // cf
  __int64 result; // rax

  if ( a2 > a1[2] )
    return std::string::append(a1, a2 - a1[2]);
  v2 = a1[3] < 0x10uLL;
  a1[2] = a2;
  if ( !v2 )
    a1 = (_QWORD *)*a1;
  *((_BYTE *)a1 + a2) = 0;
  return result;
}
