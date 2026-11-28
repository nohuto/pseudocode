/*
 * XREFs of ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x180008014
 * Callers:
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003DAC8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 *     ??$InitializeFromString@D@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180175D2C (--$InitializeFromString@D@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU-$char_trai.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::string::c_str(_QWORD *a1)
{
  if ( a1[3] >= 0x10uLL )
    return (_QWORD *)*a1;
  return a1;
}
