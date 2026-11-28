/*
 * XREFs of ?Show@CDragVisual@@UEAAXXZ @ 0x18055EB80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisual::Show(HWND *this)
{
  if ( !IsWindowVisible(this[16]) )
  {
    ShowWindow(this[16], 8);
    if ( *((_DWORD *)this + 31) == 1 || *((_DWORD *)this + 31) == 4 )
      (*((void (__fastcall **)(HWND *, _QWORD))*this + 10))(this, 0LL);
    if ( *((_BYTE *)this + 248) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_Show_Info);
    }
  }
}
