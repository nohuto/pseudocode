/*
 * XREFs of sub_18035EAE4 @ 0x18035EAE4
 * Callers:
 *     sub_18035D998 @ 0x18035D998 (sub_18035D998.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18035D45C @ 0x18035D45C (sub_18035D45C.c)
 *     sub_18035E6F0 @ 0x18035E6F0 (sub_18035E6F0.c)
 *     sub_18035E80C @ 0x18035E80C (sub_18035E80C.c)
 */

int __fastcall sub_18035EAE4(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int result; // eax
  struct DirectUI::IClassInfo *v5; // rdx
  __int64 v6; // rcx
  DirectUI::ClassInfoBase *v7; // r8
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rdi
  DirectUI::DUIXmlParser **v10; // rdi
  struct DirectUI::Element *v11; // [rsp+48h] [rbp+10h] BYREF

  result = sub_18035E80C(a1, a2, a3);
  if ( result >= 0 )
  {
    result = sub_18035E6F0(v6, v5, v7);
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        *(_QWORD *)(a1 + 32) = 0LL;
        v8 = (DirectUI::Element *)sub_180056694(0x108uLL);
        v9 = v8;
        if ( v8 )
        {
          sub_18035D45C((__int64)v8);
          if ( (int)DirectUI::Element::Initialize(v9, 0, 0LL, 0LL) < 0 )
            DirectUI::Element::Destroy(v9, 0);
          else
            *(_QWORD *)(a1 + 32) = v9;
        }
        if ( *(_QWORD *)(a1 + 32) )
        {
          v10 = (DirectUI::DUIXmlParser **)(a1 + 24);
          result = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)(a1 + 24), 0LL, 0LL, 0LL, 0LL);
          if ( result >= 0 )
          {
            result = DirectUI::DUIXmlParser::SetXMLFromResource(
                       *v10,
                       0x267Bu,
                       (HINSTANCE)&_ImageBase,
                       (HINSTANCE)&_ImageBase);
            if ( result >= 0 )
              return DirectUI::DUIXmlParser::CreateElement(
                       *v10,
                       L"main",
                       *(struct DirectUI::Element **)(a1 + 32),
                       0LL,
                       0LL,
                       &v11);
          }
        }
        else
        {
          return -2147024882;
        }
      }
    }
  }
  return result;
}
