/*
 * XREFs of sub_1803AB3D0 @ 0x1803AB3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803ABF44 @ 0x1803ABF44 (sub_1803ABF44.c)
 */

void __fastcall sub_1803AB3D0(__int64 a1, __int64 a2)
{
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v6; // rax
  struct HGADGET__ *v7; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v8)
    && *(_DWORD *)(a2 + 20) == 4 )
  {
    if ( *(_BYTE *)(a2 + 16) )
      return;
    if ( *(_DWORD *)(a2 + 36) == *(_DWORD *)(a1 + 264) )
    {
      *(_DWORD *)(a1 + 264) = 0;
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
      AdjustClipInsideRef(DisplayNode, 0LL);
      v6 = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v7 = DirectUI::Element::GetDisplayNode(v6);
      ReleaseLayeredRef(v7);
      sub_1803ABF44(a1, 0LL);
      *(_BYTE *)(a1 + 272) = 0;
      DestroyPendingDCVisuals();
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
