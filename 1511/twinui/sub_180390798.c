/*
 * XREFs of sub_180390798 @ 0x180390798
 * Callers:
 *     sub_180390300 @ 0x180390300 (sub_180390300.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805487BC @ 0x1805487BC (sub_1805487BC.c)
 *     sub_180548814 @ 0x180548814 (sub_180548814.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054E920 @ 0x18054E920 (sub_18054E920.c)
 */

__int64 __fastcall sub_180390798(struct DirectUI::Element *a1, const unsigned __int16 *a2, _QWORD *a3, _QWORD *a4)
{
  DirectUI::DUIXmlParser *v7; // rax
  HRESULT Element; // esi
  __int64 v9; // rcx
  int v10; // ecx
  unsigned __int16 v11; // bx
  int v12; // ecx
  int v13; // r9d
  __int64 v14; // r9
  unsigned int v15; // ebx
  DirectUI::DUIXmlParser *v16; // rax
  HGDIOBJ v17; // rax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v21; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  v21 = a1;
  *a4 = 0LL;
  v7 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  Element = DirectUI::DUIXmlParser::CreateElement(v7, L"LockScreenPackage", 0LL, 0LL, 0LL, &v21);
  if ( Element >= 0 )
  {
    Element = DirectUI::Element::SetAccName(v21, a2);
    if ( Element >= 0 )
    {
      if ( (dword_1807629CC & 1) != 0 )
      {
        v10 = dword_1807629D0;
      }
      else
      {
        dword_1807629CC |= 1u;
        v10 = sub_18004C034(v9, 0);
        dword_1807629D0 = v10;
      }
      v11 = 10410;
      v12 = v10 - 140;
      if ( v12 )
      {
        if ( v12 == 40 )
          v11 = 10412;
      }
      else
      {
        v11 = 10411;
      }
      Element = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
      if ( Element >= 0 )
      {
        Element = sub_18054E920((_DWORD)ppv, (unsigned int)&_ImageBase, v11, v13, (__int64)&v20);
        if ( Element >= 0 )
        {
          Element = sub_18054E6AC(ppv, v20, &ho);
          if ( Element >= 0 )
          {
            LOBYTE(v14) = 2;
            Element = sub_180548814(v21, L"LockScreenPackageImage", ho, v14, -1);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( Element >= 0 )
        {
          v15 = 0;
          do
          {
            if ( (unsigned __int64)v15 >= a3[1] )
              break;
            v16 = (DirectUI::DUIXmlParser *)sub_1800580E8();
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v16,
                        L"LockScreenPackageApp",
                        0LL,
                        0LL,
                        0LL,
                        (struct DirectUI::Element **)&ho);
            if ( Element >= 0 )
            {
              Element = sub_180548A58(ho, DirectUI::Element::ContentProp, *(_QWORD *)(*a3 + 8LL * v15), &_ImageBase);
              if ( Element >= 0 )
              {
                Element = DirectUI::Element::Add(v21, (struct DirectUI::Element *)ho);
                v17 = ho;
                if ( Element >= 0 )
                  v17 = 0LL;
                ho = v17;
              }
              sub_1805487BC(&ho);
            }
            ++v15;
          }
          while ( Element >= 0 );
          if ( Element >= 0 )
          {
            *a4 = v21;
            v21 = 0LL;
          }
        }
      }
    }
    sub_1805487BC(&v21);
  }
  return (unsigned int)Element;
}
