/*
 * XREFs of ?GetThumbnailLocation@CSwitchItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1802FB040
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x18015EBF8 (-_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z.c)
 */

Geometry::CRect *__fastcall CSwitchItemElement::GetThumbnailLocation(CSwitchItemElement *this, Geometry::CRect *result)
{
  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  CSwitchItemElement::_GetLayoutRects((CSwitchItemElement *)((char *)this - 224), 0LL, 0LL, result);
  return result;
}
