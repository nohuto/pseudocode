/*
 * XREFs of sub_1804A7194 @ 0x1804A7194
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A2D50 @ 0x1804A2D50 (sub_1804A2D50.c)
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A3E54 @ 0x1804A3E54 (sub_1804A3E54.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 *     sub_1804A6E88 @ 0x1804A6E88 (sub_1804A6E88.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A7194(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, char a6, char a7)
{
  __int64 v8; // rbp
  unsigned int v10; // r12d
  int v11; // ebx
  int Height; // r14d
  int v13; // edi
  int Width; // r15d
  COLORREF v15; // ebp
  int v16; // eax
  WORD pwSaturation[2]; // [rsp+30h] [rbp-158h] BYREF
  WORD pwHue; // [rsp+34h] [rbp-154h] BYREF
  WORD pwLuminance; // [rsp+38h] [rbp-150h] BYREF
  wchar_t Buffer[128]; // [rsp+40h] [rbp-148h] BYREF

  v8 = a4;
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B050);
  v10 = *(_DWORD *)(a2 + 80 * v8 + 4);
  v11 = DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a3 + 8), v10);
  if ( v11 >= 0 )
  {
    sub_18005C208(Buffer, 128LL, L"%08X", v10);
    v11 = DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a3 + 8), Buffer);
    if ( v11 >= 0 )
    {
      Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a3 + 8));
      v13 = 0;
      Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a3 + 8));
      if ( a6 || a5 )
      {
        ColorRGBToHLS(v10, &pwHue, &pwLuminance, pwSaturation);
        v15 = ColorHLSToRGB(pwHue, pwLuminance + (a6 != 0 ? 48 : 24), pwSaturation[0]) | 0xFF000000;
      }
      else
      {
        v15 = (_DWORD)v8 ? sub_180140BA4(0x243u) : -8224126;
        v13 = !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 8) + 272LL))(*(_QWORD *)(a3 + 8)) || a7
            ? 0
            : 2;
        Height = v13;
        Width = v13;
      }
      v11 = DirectUI::Element::SetEdgeHighlightColor(*(DirectUI::Element **)(a3 + 8), v15);
      if ( v11 >= 0 )
      {
        DirectUI::Element::SetEdgeHighlightThickness(*(DirectUI::Element **)(a3 + 8), Width, Height, v13, v13);
        v11 = v16;
      }
    }
  }
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658DC0);
  return (unsigned int)v11;
}
