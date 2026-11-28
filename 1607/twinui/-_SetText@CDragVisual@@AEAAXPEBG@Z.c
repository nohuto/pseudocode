/*
 * XREFs of ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x18056016C
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

void __fastcall CDragVisual::_SetText(HWND *this, const WCHAR *a2)
{
  SetWindowTextW(this[18], a2);
  if ( *((_BYTE *)this + 264) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_AppChange_Info);
  }
}
