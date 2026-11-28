/*
 * XREFs of ?SharingUI_Register@@YAJXZ @ 0x1804F86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804F85D8 (-Register@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@Direct.c)
 */

__int64 __fastcall SharingUI_Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI>>::Register(a1, a2, a3);
}
