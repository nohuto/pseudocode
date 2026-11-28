/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x1800BA890
 * Callers:
 *     ?s_GetSheetCallback@CControlPanelCategoryModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x1800FAB50 (-s_GetSheetCallback@CControlPanelCategoryModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z.c)
 *     ?s_GetSheetCallback@CCommandModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x1800FAB90 (-s_GetSheetCallback@CCommandModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  DirectUI::DUIXmlParser *Value; // rax
  struct DirectUI::Value *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v5);
  return v5;
}
