/*
 * XREFs of sub_18046F064 @ 0x18046F064
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 * Callees:
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046F064(__int64 a1)
{
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // r8
  DirectUI::Element *v6; // [rsp+38h] [rbp-18h]
  unsigned int v7[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+10h] BYREF
  const WCHAR *v9; // [rsp+68h] [rbp+18h] BYREF

  v6 = *(DirectUI::Element **)(a1 + 608);
  v7[0] = 0;
  DirectUI::Element::StartDefer(v6, v7);
  v3 = -2147467259;
  if ( *(_QWORD *)(a1 + 672) )
  {
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x407u, v2, &v9, &v8) )
      v3 = sub_180264E88((void **)(a1 + 864), (__int64)v9, (unsigned __int16)v8);
    if ( v3 >= 0 )
    {
      v3 = -2147467259;
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x408u, v4, &v9, &v8) )
        v3 = sub_180264E88((void **)(a1 + 888), (__int64)v9, (unsigned __int16)v8);
      if ( v3 >= 0 )
        v3 = DirectUI::Element::SetContentString(
               *(DirectUI::Element **)(a1 + 672),
               *(const unsigned __int16 **)(a1 + 864));
    }
  }
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  return (unsigned int)v3;
}
