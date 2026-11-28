/*
 * XREFs of ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ @ 0x18036D390
 * Callers:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18036AF58 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_ShowIfNeeded(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax

  v1 = 0;
  if ( !*((_BYTE *)this + 65) )
  {
    if ( IsWindowVisible(*((HWND *)this + 3)) )
    {
      Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
      v4 = DirectUI::Element::GetParent(Parent);
      v5 = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(v5);
      if ( DirectUI::Element::GetLayoutPos(v6) != -3 )
      {
        if ( SetLayeredWindowAttributes(*((HWND *)this + 3), 0, 0, 1u) )
          *((_BYTE *)this + 65) = 1;
        else
          return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return v1;
}
