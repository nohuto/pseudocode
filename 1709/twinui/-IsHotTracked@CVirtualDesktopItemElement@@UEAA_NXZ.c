/*
 * XREFs of ?IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x1803038F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x18015EA4C (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsHotTracked(CVirtualDesktopItemElement *this)
{
  int v1; // eax

  LOBYTE(v1) = CMultitaskingViewButtonElement::_CalcButtonRenderMode((CVirtualDesktopItemElement *)((char *)this - 272));
  return (unsigned int)(v1 - 1) <= 1;
}
