/*
 * XREFs of sub_1802CC3D8 @ 0x1802CC3D8
 * Callers:
 *     sub_18039B9D0 @ 0x18039B9D0 (sub_18039B9D0.c)
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803BC000 @ 0x1803BC000 (sub_1803BC000.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 */

void __fastcall sub_1802CC3D8(DirectUI::Element *a1, DirectUI::Element *a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  const unsigned __int16 *v6; // rdx

  if ( a1 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v5 = sub_18005CB94(ThreadUILanguage);
    v6 = (const unsigned __int16 *)&unk_1806B5BA0;
    if ( !v5 )
      v6 = (const unsigned __int16 *)&unk_1806B5BA4;
    DirectUI::Element::SetContentString(a1, v6);
  }
  if ( a2 )
    DirectUI::Element::SetContentString(a2, word_1806B5BA8);
}
