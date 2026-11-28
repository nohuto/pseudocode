/*
 * XREFs of ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x1800A7760
 * Callers:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800B0BF0 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall CSwitchItemElement::GetThumbnailAspectRatio(CSwitchItemElement *this)
{
  return fmin(
           (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6),
           (double)*((int *)this + 14) / (double)*((int *)this + 15));
}
