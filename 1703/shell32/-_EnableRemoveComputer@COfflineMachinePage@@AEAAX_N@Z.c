/*
 * XREFs of ?_EnableRemoveComputer@COfflineMachinePage@@AEAAX_N@Z @ 0x1803A645C
 * Callers:
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803A664C (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall COfflineMachinePage::_EnableRemoveComputer(COfflineMachinePage *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = StrToID(L"removepcLink");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, 0x8986u, Buffer, 260) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
}
