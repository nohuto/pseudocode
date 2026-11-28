/*
 * XREFs of sub_180334DA4 @ 0x180334DA4
 * Callers:
 *     sub_18032DD4C @ 0x18032DD4C (sub_18032DD4C.c)
 *     sub_180333E00 @ 0x180333E00 (sub_180333E00.c)
 *     sub_180333EA0 @ 0x180333EA0 (sub_180333EA0.c)
 *     sub_180333F30 @ 0x180333F30 (sub_180333F30.c)
 *     sub_180334A5C @ 0x180334A5C (sub_180334A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18033458C @ 0x18033458C (sub_18033458C.c)
 *     sub_180334A8C @ 0x180334A8C (sub_180334A8C.c)
 *     sub_180334C7C @ 0x180334C7C (sub_180334C7C.c)
 */

void __fastcall sub_180334DA4(__int64 a1, char a2)
{
  bool v4; // al
  struct HGADGET__ *DisplayNode; // rax
  _BYTE v6[20]; // [rsp+20h] [rbp-69h] BYREF
  int v7; // [rsp+34h] [rbp-55h]
  int v8; // [rsp+38h] [rbp-51h]
  __int64 v9; // [rsp+3Ch] [rbp-4Dh]
  _QWORD v10[16]; // [rsp+50h] [rbp-39h] BYREF

  if ( *(_DWORD *)(a1 + 272)
    && sub_180334C7C(a1)
    && (a2 || (!*(_BYTE *)(a1 + 265) || *(_BYTE *)(a1 + 266)) && !*(_BYTE *)(a1 + 267))
    && (int)sub_18033458C(a1, (__int64)v6) >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 272) && !*(_BYTE *)(a1 + 265);
    *(_BYTE *)(a1 + 266) = v4;
    sub_180334A8C(a1);
    memset(v10, 0, sizeof(v10));
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    v10[2] = 0x600000000LL;
    HIDWORD(v10[10]) = v7;
    LODWORD(v10[11]) = v8;
    v10[9] = v9;
    v10[0] = DisplayNode;
    SetTransitionVisualProperties(0LL, 1LL, v10);
  }
}
