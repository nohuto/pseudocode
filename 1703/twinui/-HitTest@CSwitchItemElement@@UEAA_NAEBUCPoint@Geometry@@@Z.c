/*
 * XREFs of ?HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180327E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x1800C8A18 (-_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSwitchItemElement::HitTest(CSwitchItemElement *this, const Geometry::CPoint *pt)
{
  int bottom; // r8d
  int v5; // edx
  int right; // ecx
  int top; // eax
  int left; // r9d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  ElementMapping *v12; // rax
  Geometry::CRect rcThumbnail; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcLabel; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CRect rcClose; // [rsp+40h] [rbp-10h] BYREF
  tagPOINT point; // [rsp+60h] [rbp+10h] BYREF
  char v18; // [rsp+68h] [rbp+18h] BYREF

  rcClose = 0LL;
  rcLabel = 0LL;
  rcThumbnail = 0LL;
  CSwitchItemElement::_GetLayoutRects(this, &rcClose, &rcLabel, &rcThumbnail);
  bottom = rcClose.bottom;
  v5 = rcLabel.bottom;
  right = rcLabel.right;
  if ( rcThumbnail.bottom > rcLabel.bottom )
    v5 = rcThumbnail.bottom;
  top = rcLabel.top;
  if ( rcThumbnail.right > rcLabel.right )
    right = rcThumbnail.right;
  left = rcLabel.left;
  if ( rcThumbnail.top < rcLabel.top )
    top = rcThumbnail.top;
  if ( rcThumbnail.left < rcLabel.left )
    left = rcThumbnail.left;
  if ( v5 > rcClose.bottom )
    bottom = v5;
  v9 = rcClose.right;
  rcClose.bottom = bottom;
  if ( right > rcClose.right )
    v9 = right;
  v10 = rcClose.top;
  rcClose.right = v9;
  if ( top < rcClose.top )
    v10 = top;
  v11 = rcClose.left;
  rcClose.top = v10;
  if ( left < rcClose.left )
    v11 = left;
  rcClose.left = v11;
  v12 = this->GetCoordinateMapping(this, &v18);
  point = pt->tagPOINT;
  point.x += v12->m_ParentToChildOffset.cx;
  point.y += v12->m_ParentToChildOffset.cy;
  return Geometry::CRect::Contains(&rcClose, &point);
}
