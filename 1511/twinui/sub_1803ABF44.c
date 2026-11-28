/*
 * XREFs of sub_1803ABF44 @ 0x1803ABF44
 * Callers:
 *     sub_18039E070 @ 0x18039E070 (sub_18039E070.c)
 *     sub_1803AB3D0 @ 0x1803AB3D0 (sub_1803AB3D0.c)
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 * Callees:
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_1803ABF44(__int64 a1, char a2)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  struct HGADGET__ *DisplayNode; // rcx
  struct HGADGET__ *v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h]

  v7[0] = *(_QWORD *)(a1 + 304);
  v3 = 0LL;
  result = *(_QWORD *)(a1 + 288);
  v7[1] = result;
  do
  {
    if ( v7[v3] )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v7[v3]);
      if ( a2 )
      {
        AddLayeredRef(DisplayNode);
        result = sub_18057D4CC(v7[v3], 6LL);
      }
      else
      {
        ReleaseLayeredRef(DisplayNode);
        v6 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v7[v3]);
        result = SetGadgetOrder(v6, 0LL, 3LL);
      }
    }
    ++v3;
  }
  while ( v3 < 2 );
  return result;
}
