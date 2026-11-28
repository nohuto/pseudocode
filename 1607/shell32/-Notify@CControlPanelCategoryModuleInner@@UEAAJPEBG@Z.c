/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x180129C60
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180128D44 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Notify(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( !StrCmpICW(a2, L"SearchText")
    && *((_BYTE *)this + 161)
    && (int)CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 216)) >= 0 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        TemplateEventDescriptor(v4, &Shell32_ControlPanel_Search_Start);
    }
    else if ( !*((_BYTE *)this + 160) )
    {
      return 0LL;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 216));
    if ( *((_QWORD *)this + 17) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      TemplateEventDescriptor(v5, &Shell32_ControlPanel_Search_Stop);
  }
  return 0LL;
}
