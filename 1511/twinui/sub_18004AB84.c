/*
 * XREFs of sub_18004AB84 @ 0x18004AB84
 * Callers:
 *     sub_18004AB50 @ 0x18004AB50 (sub_18004AB50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004AB84(HINSTANCE a1, unsigned __int16 a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  struct DirectUI::DUIXmlParser *v10; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = DirectUI::DUIXmlParser::Create(
         &v10,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))guard_check_icall_nop,
         0LL);
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(v10, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(v10, (float)a3 / 100.0);
    }
    v8 = DirectUI::DUIXmlParser::SetXMLFromResource(v10, (const unsigned __int16 *)a2, a1, (HINSTANCE)&_ImageBase);
    if ( v8 < 0 )
      DirectUI::DUIXmlParser::Destroy(v10);
    else
      *a4 = v10;
  }
  return (unsigned int)v8;
}
