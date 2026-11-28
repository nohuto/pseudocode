/*
 * XREFs of sub_18058FD94 @ 0x18058FD94
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18058FE7C @ 0x18058FE7C (sub_18058FE7C.c)
 *     sub_180590244 @ 0x180590244 (sub_180590244.c)
 */

__int64 __fastcall sub_18058FD94(__int64 a1, IUri **a2)
{
  int v4; // eax
  IUri *v5; // rbx
  HRESULT v6; // edi
  IUri *v7; // rdi
  PCWSTR StringRawBuffer; // rax
  IUri *v9; // rax
  IUri *ppURI; // [rsp+48h] [rbp+28h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  ppURI = 0LL;
  v4 = sub_180590244(&ppURI, &string, 0LL);
  v5 = ppURI;
  v6 = v4;
  if ( v4 >= 0 && ppURI )
  {
    ppURI = 0LL;
    sub_1800CE624((__int64 *)&ppURI);
    v6 = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( v6 >= 0 )
    {
      v7 = ppURI;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v5, 0LL);
      v6 = sub_18058FE7C(StringRawBuffer, v7, a1);
      if ( v6 >= 0 )
      {
        v9 = v5;
        v5 = 0LL;
        *a2 = v9;
      }
    }
    sub_1800CE624((__int64 *)&ppURI);
  }
  WindowsDeleteString(string);
  WindowsDeleteString((HSTRING)v5);
  return (unsigned int)v6;
}
