/*
 * XREFs of ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x1804944CC
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

void __fastcall CDragVisual::_SetText(CDragVisual *this, const wchar_t *pszTitle)
{
  SetWindowTextW(this->_hwnd, pszTitle);
  if ( this->_fIsAccessible && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_AppChange_Info);
}
