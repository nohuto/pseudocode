/*
 * XREFs of ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180093A60
 * Callers:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180164014 (--$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall ShellItemLink::GetClassInfoW(ShellItemLink *this)
{
  return ShellItemLink::s_pClassInfo;
}
