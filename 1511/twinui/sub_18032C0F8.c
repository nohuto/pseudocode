/*
 * XREFs of sub_18032C0F8 @ 0x18032C0F8
 * Callers:
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032C0F8(DirectUI::Element *a1, char a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  if ( a2 )
  {
    if ( !*((_BYTE *)a1 + 312) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(a1);
      if ( (unsigned int)AddLayeredRef(DisplayNode) )
        *((_BYTE *)a1 + 312) = 1;
    }
  }
  else if ( *((_BYTE *)a1 + 312) )
  {
    v4 = DirectUI::Element::GetDisplayNode(a1);
    if ( (unsigned int)ReleaseLayeredRef(v4) )
      *((_BYTE *)a1 + 312) = 0;
  }
}
