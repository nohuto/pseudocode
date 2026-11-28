/*
 * XREFs of ?IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x180330130
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsHotTracked(CVirtualDesktopItemElement *this)
{
  int v1; // eax

  LOBYTE(v1) = CMultitaskingViewButtonElement::_CalcButtonRenderMode((CVirtualDesktopItemElement *)((char *)this - 248));
  return (unsigned int)(v1 - 1) <= 1;
}
