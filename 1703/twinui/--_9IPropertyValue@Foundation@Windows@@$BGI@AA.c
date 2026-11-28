/*
 * XREFs of ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x18012FCA0
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180041290 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     <none>
 */

void __fastcall  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}(ISwitchItemController *this, ISwitchItem *a2)
{
  this->SwitchItemDragStarted(this, a2);
}
