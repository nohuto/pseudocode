/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180187A4C
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18026DCD0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1802C2638 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18002C6C4 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

std::string *__fastcall std::string::assign(std::string *this, char *_Ptr)
{
  unsigned __int64 v4; // rax

  v4 = std::char_traits<char>::length(_Ptr);
  return std::string::assign(this, _Ptr, v4);
}
