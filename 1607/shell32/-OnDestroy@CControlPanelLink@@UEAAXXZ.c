/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180121430
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1800078D4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 */

void __fastcall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  LPVOID *v2; // rcx

  CoTaskMemFree(*((LPVOID *)this + 27));
  CoTaskMemFree(*((LPVOID *)this + 28));
  *((_QWORD *)this + 28) = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 41, 0LL);
  v2 = (LPVOID *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 44) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 33));
  CoTaskMemFree(*((LPVOID *)this + 35));
  DirectUI::Element::OnDestroy(this);
}
