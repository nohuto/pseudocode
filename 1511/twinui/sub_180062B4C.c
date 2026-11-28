/*
 * XREFs of sub_180062B4C @ 0x180062B4C
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1803EC300 @ 0x1803EC300 (sub_1803EC300.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180062B4C(__int64 a1, unsigned __int8 a2)
{
  HWND v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(HWND *)(a1 + 40);
  pvAttribute = a2;
  v3 = DwmSetWindowAttribute(v2, 0xDu, &pvAttribute, 4u);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 729LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v3);
  return v4;
}
