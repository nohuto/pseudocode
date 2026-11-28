/*
 * XREFs of sub_1805CA898 @ 0x1805CA898
 * Callers:
 *     sub_18039E070 @ 0x18039E070 (sub_18039E070.c)
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 *     sub_1803B1218 @ 0x1803B1218 (sub_1803B1218.c)
 *     sub_1803C1790 @ 0x1803C1790 (sub_1803C1790.c)
 *     sub_1803C1B38 @ 0x1803C1B38 (sub_1803C1B38.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1805CA898(__int64 a1)
{
  _DWORD *Children; // rax
  _DWORD *v2; // rbx
  int v3; // ecx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Value *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v8);
  v2 = Children;
  if ( Children )
  {
    v3 = *Children;
    v4 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v3 & 0x10000000) != 0 )
          v5 = (_DWORD *)*((_QWORD *)v2 + 1);
        else
          v5 = v2 + 2;
        v6 = *(DirectUI::Element **)&v5[2 * v4];
        if ( v6 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v6);
          SetGadgetOrder(DisplayNode, 0LL, 3LL);
        }
        v3 = *v2;
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < (*v2 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v8);
}
