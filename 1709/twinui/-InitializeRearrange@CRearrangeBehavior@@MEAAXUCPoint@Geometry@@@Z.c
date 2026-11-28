/*
 * XREFs of ?InitializeRearrange@CRearrangeBehavior@@MEAAXUCPoint@Geometry@@@Z @ 0x1802B55A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRearrangeBehavior::InitializeRearrange(
        CRearrangeBehavior *this,
        Geometry::CPoint ptInWindowContactOrigin)
{
  struct DirectUI::Element *Root; // rax
  struct tagPOINT v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = ptInWindowContactOrigin.tagPOINT;
  Root = DirectUI::Element::GetRoot(this->_pAttachedElement);
  DirectUI::Element::MapElementPoint(this->_pAttachedElement, Root, &v4, &this->_ptInElementInitialContact);
}
