/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F2164
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1804F0B44 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F23E4 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803970F4 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1804D6EC4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 */

char *__fastcall RsiRepA(const struct _GUID *a1)
{
  const char *v2; // rax

  v2 = GuidRepA(a1);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 128LL, "%s [ \"%S\" ]", v2, *(const wchar_t **)&a1[2].Data1);
  return `RsiRepA'::`2'::sz;
}
