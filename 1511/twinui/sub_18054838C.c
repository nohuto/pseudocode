/*
 * XREFs of sub_18054838C @ 0x18054838C
 * Callers:
 *     sub_18004AB50 @ 0x18004AB50 (sub_18004AB50.c)
 * Callees:
 *     FreeLibrary @ 0x18014BB22 (FreeLibrary.c)
 *     sub_180548BDC @ 0x180548BDC (sub_180548BDC.c)
 */

__int64 __fastcall sub_18054838C(HINSTANCE a1, unsigned int a2, int a3, struct DirectUI::DUIXmlParser **a4)
{
  int v8; // ebp
  HINSTANCE v9; // rsi
  int v10; // edi

  *a4 = 0LL;
  v8 = 0;
  v9 = (HINSTANCE)sub_180548BDC();
  if ( v9 )
    v8 = 1;
  else
    v9 = a1;
  v10 = DirectUI::DUIXmlParser::Create(
          a4,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_180548B40,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))guard_check_icall_nop,
          0LL);
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*a4, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*a4, (float)a3 / 100.0);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a4, a2, a1, v9, (HINSTANCE)&_ImageBase);
  }
  if ( v8 )
    FreeLibrary(v9);
  if ( v10 < 0 && *a4 )
  {
    DirectUI::DUIXmlParser::Destroy(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v10;
}
