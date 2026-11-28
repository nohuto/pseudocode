/*
 * XREFs of ?Destroy@?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@UEAAXXZ @ 0x1800793F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@0@@Z @ 0x180079210 (--$HDelete@V-$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VCProgress.c)
 */

void __fastcall DirectUI::ClassInfo<CProgressDialogUI,DirectUI::HWNDElement,DirectUI::StandardCreator<CProgressDialogUI>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CProgressDialogUI,DirectUI::HWNDElement,DirectUI::StandardCreator<CProgressDialogUI>>>(a1);
  CProgressDialogUI::Class = 0LL;
}
