/*
 * XREFs of sub_1805217CC @ 0x1805217CC
 * Callers:
 *     sub_180520168 @ 0x180520168 (sub_180520168.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 *     sub_18052112C @ 0x18052112C (sub_18052112C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1805217CC(__int64 a1, unsigned int a2, bool a3)
{
  int v6; // edx
  LONG v7; // eax
  DirectUI::TouchScrollViewer *v8; // rcx
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_BYTE *)(a1 + 208) )
    return -2147418113;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 232) )
    return -2147024809;
  v6 = *(_DWORD *)(a1 + 192);
  v9.top = 0;
  v9.left = a2 * v6;
  v9.right = v6 + a2 * v6;
  v7 = *(_DWORD *)(a1 + 196);
  v8 = *(DirectUI::TouchScrollViewer **)(a1 + 256);
  v9.bottom = v7;
  return DirectUI::TouchScrollViewer::ZoomToRect(v8, &v9, a3);
}
