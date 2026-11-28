/*
 * XREFs of sub_180332FD0 @ 0x180332FD0
 * Callers:
 *     sub_18032FE70 @ 0x18032FE70 (sub_18032FE70.c)
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032DA40 @ 0x18032DA40 (sub_18032DA40.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

void __fastcall sub_180332FD0(DirectUI::Element *a1)
{
  __int64 v2; // rax
  DirectUI::Element *v3; // rax
  DirectUI::Element *v4; // rsi
  const unsigned __int16 *ContentString; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // rax
  struct HGADGET__ *v8; // rax
  struct HGADGET__ *v9; // rax
  struct DirectUI::Value *v10; // [rsp+38h] [rbp+10h] BYREF

  if ( DirectUI::Element::IsHosted(a1) )
  {
    v2 = sub_18032F3A8(a1);
    v3 = (DirectUI::Element *)sub_18032DA40(v2);
    v4 = v3;
    if ( v3 )
    {
      v10 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v3, &v10);
      if ( ContentString && *ContentString )
      {
        if ( !*((_BYTE *)a1 + 583) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v4);
          *((_BYTE *)a1 + 583) = (unsigned int)AddLayeredRef(DisplayNode) != 0;
          v7 = (DirectUI::Element *)sub_18032F3A8(a1);
          v8 = DirectUI::Element::GetDisplayNode(v7);
          SetGadgetFlags(v8, 256LL, 256LL);
        }
      }
      else if ( *((_BYTE *)a1 + 583) )
      {
        v9 = DirectUI::Element::GetDisplayNode(v4);
        *((_BYTE *)a1 + 583) = (unsigned int)ReleaseLayeredRef(v9) == 0;
      }
      sub_18021A9A4(&v10);
    }
  }
}
