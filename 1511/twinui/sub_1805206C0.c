/*
 * XREFs of sub_1805206C0 @ 0x1805206C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180521790 @ 0x180521790 (sub_180521790.c)
 */

int __fastcall sub_1805206C0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  int result; // eax
  WCHAR *v4; // rbx
  char v5; // al
  WCHAR *v6; // r8
  char v7; // al
  WCHAR *v8; // rbx
  char v9; // al
  WCHAR *v10; // r8
  char v11; // al
  WCHAR v12[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v14[264]; // [rsp+440h] [rbp+340h] BYREF
  WCHAR v15[264]; // [rsp+650h] [rbp+550h] BYREF

  DirectUI::Element::OnHosted(a1, a2);
  result = LoadStringW((HINSTANCE)&_ImageBase, 0x9426u, Buffer, 260);
  if ( result )
  {
    result = LoadStringW((HINSTANCE)&_ImageBase, 0x9427u, v14, 260);
    if ( result )
    {
      result = LoadStringW((HINSTANCE)&_ImageBase, 0x9428u, v15, 260);
      if ( result )
      {
        result = LoadStringW((HINSTANCE)&_ImageBase, 0x9429u, v12, 260);
        if ( result )
        {
          DirectUI::Element::IsRTL(a1);
          v4 = v12;
          if ( !v5 )
            v4 = v14;
          DirectUI::Element::IsRTL(a1);
          v6 = v15;
          if ( !v7 )
            v6 = Buffer;
          sub_180521790(Buffer, *((_QWORD *)a1 + 34), v6, v4);
          DirectUI::Element::IsRTL(a1);
          v8 = v14;
          if ( !v9 )
            v8 = v12;
          DirectUI::Element::IsRTL(a1);
          v10 = Buffer;
          if ( !v11 )
            v10 = v15;
          return sub_180521790(v15, *((_QWORD *)a1 + 35), v10, v8);
        }
      }
    }
  }
  return result;
}
