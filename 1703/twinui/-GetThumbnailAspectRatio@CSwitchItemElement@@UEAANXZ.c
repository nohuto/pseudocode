/*
 * XREFs of ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x1800E1B40
 * Callers:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800DE134 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall CSwitchItemElement::GetThumbnailAspectRatio(CSwitchItemElement *this)
{
  return fmin(
           (double)*(int *)&this->_isVisible
         / (double)*((int *)&this->_isVisible + 1)
         * *(double *)&this->_rcElementPosition.left,
           (double)this->_rcElementPosition.right / (double)this->_rcElementPosition.bottom);
}
