/*
 * XREFs of ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z @ 0x180439B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x180439C60 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

HRESULT __fastcall CDeskHtmlProp::SetSite(IUnknown **this, struct IUnknown *a2)
{
  HRESULT result; // eax

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)(this - 3));
  if ( result >= 0 )
    return IUnknown_SetSite(this[5], a2);
  return result;
}
