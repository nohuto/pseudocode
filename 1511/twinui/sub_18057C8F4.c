/*
 * XREFs of sub_18057C8F4 @ 0x18057C8F4
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_1803A96D8 @ 0x1803A96D8 (sub_1803A96D8.c)
 *     sub_18057C8F4 @ 0x18057C8F4 (sub_18057C8F4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057C8F4 @ 0x18057C8F4 (sub_18057C8F4.c)
 */

void __fastcall sub_18057C8F4(DirectUI::Element *a1, unsigned int a2, unsigned int a3)
{
  struct HGADGET__ *DisplayNode; // rsi
  char v6; // di
  _DWORD *Children; // rax
  _DWORD *v8; // rbp
  int v9; // ecx
  unsigned int v10; // edi
  _DWORD *v11; // rax
  char v12; // [rsp+20h] [rbp-38h]
  DirectUI::Value *v13[6]; // [rsp+28h] [rbp-30h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  v6 = GetGadgetFlags(DisplayNode) & 1;
  v12 = v6;
  if ( !a3 )
  {
    if ( a2 && (a2 != 2 || v6) )
    {
      if ( a2 == 1 || a2 == 3 && !v6 )
        ReleaseLayeredRef(DisplayNode);
    }
    else
    {
      AddLayeredRef(DisplayNode);
    }
  }
  if ( DirectUI::Element::HasChildren(a1) && (a2 - 2 > 1 || v6) )
  {
    v13[0] = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, v13);
    v8 = Children;
    if ( Children )
    {
      v9 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v10 = 0;
        do
        {
          if ( (v9 & 0x10000000) != 0 )
            v11 = (_DWORD *)*((_QWORD *)v8 + 1);
          else
            v11 = v8 + 2;
          sub_18057C8F4(*(_QWORD *)&v11[2 * v10], a2, a3);
          v9 = *v8;
          ++v10;
        }
        while ( v10 < (*v8 & 0xFFFFFFFu) );
        v6 = v12;
      }
    }
    sub_18021A9A4(v13);
  }
  if ( a3 == 1 )
  {
    if ( a2 && (a2 != 2 || v6) )
    {
      if ( a2 == 1 || a2 == 3 && !v6 )
        ReleaseLayeredRef(DisplayNode);
    }
    else
    {
      AddLayeredRef(DisplayNode);
    }
  }
}
