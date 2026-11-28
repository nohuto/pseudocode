/*
 * XREFs of sub_1804A7374 @ 0x1804A7374
 * Callers:
 *     sub_1804A3E54 @ 0x1804A3E54 (sub_1804A3E54.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 *     sub_1804A6E88 @ 0x1804A6E88 (sub_1804A6E88.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A7374(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6, int a7)
{
  int v7; // ebx
  __int64 v8; // r12
  DirectUI::Element *v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // r13d
  COLORREF v14; // r12d
  __int64 v15; // rax
  DirectUI::Element *v16; // r14
  unsigned int v17; // eax
  WORD pwLuminance[2]; // [rsp+20h] [rbp-E0h] BYREF
  WORD pwHue; // [rsp+24h] [rbp-DCh] BYREF
  WORD pwSaturation; // [rsp+28h] [rbp-D8h] BYREF
  DirectUI::Element *v22; // [rsp+30h] [rbp-D0h]
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  wchar_t Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  v8 = a4;
  v24 = a4;
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659330);
  v11 = *(DirectUI::Element **)(a2 + 8);
  v23 = 0;
  v22 = v11;
  DirectUI::Element::StartDefer(v11, &v23);
  v12 = 0LL;
  v13 = *(_DWORD *)(v8 + 80LL * a5);
  do
  {
    if ( (unsigned int)v12 >= v13 )
      break;
    v14 = *(_DWORD *)(v8 + 4 * (v12 + 20LL * a5) + 8);
    ColorRGBToHLS(v14, &pwHue, pwLuminance, &pwSaturation);
    if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
      v15 = *(_QWORD *)(a3 + 8);
    else
      v15 = a3 + 8;
    v16 = *(DirectUI::Element **)(*(_QWORD *)(v15 + 8 * v12) + 8LL);
    v7 = DirectUI::Element::SetBackgroundColor(v16, v14);
    if ( v7 >= 0 && !a7 )
    {
      if ( pwLuminance[0] <= 0x24u )
        v17 = -8224126;
      else
        v17 = sub_180140BA4(0x243u);
      v7 = DirectUI::Element::SetEdgeHighlightColor(v16, v17);
    }
    if ( v7 >= 0 )
    {
      sub_18005C208(Buffer, 128LL, L"%08X", v14);
      v7 = DirectUI::Element::SetAccValue(v16, Buffer);
    }
    v8 = v24;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v7 >= 0 );
  if ( v23 )
    DirectUI::Element::EndDefer(v22, v23);
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B2C0);
  return (unsigned int)v7;
}
