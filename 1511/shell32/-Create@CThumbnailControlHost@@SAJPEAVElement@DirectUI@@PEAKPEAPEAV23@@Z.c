/*
 * XREFs of ?Create@CThumbnailControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800302D0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001AE90 (-CreateInstance@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThum.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CThumbnailControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi
  DirectUI::Element *v9; // rsi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v11; // rbx

  *a3 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xE0, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Element::Element(v6);
    *(_QWORD *)v7 = &CThumbnailControlHost::`vftable';
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v9 = *a3;
    String = DirectUI::Value::CreateString(L" ", 0LL);
    v11 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(
        v9,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
        1,
        String);
      DirectUI::Value::Release(v11);
    }
  }
  return (unsigned int)v8;
}
