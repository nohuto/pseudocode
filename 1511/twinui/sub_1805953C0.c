/*
 * XREFs of sub_1805953C0 @ 0x1805953C0
 * Callers:
 *     sub_180295458 @ 0x180295458 (sub_180295458.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

tagRECT *__fastcall sub_1805953C0(tagRECT *a1, HWND a2)
{
  HWND Ancestor; // rax
  HWND v5; // rax
  HMONITOR v6; // rbx
  tagRECT *result; // rax
  tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-9h] BYREF
  tagRECT rcSrc2; // [rsp+40h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp+17h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp+27h] BYREF

  *(_QWORD *)&a1->right = 0LL;
  *(_QWORD *)&a1->left = 0LL;
  Ancestor = GetAncestor(a2, 2u);
  GetWindowRect(Ancestor, &Rect);
  v5 = GetAncestor(a2, 3u);
  GetWindowRect(v5, &rcSrc2);
  UnionRect(&rcDst, &Rect, &rcSrc2);
  v6 = MonitorFromRect(&rcDst, 1u);
  memset(&mi.rcMonitor, 0, 0x24uLL);
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  IntersectRect(&v8, &rcDst, &mi.rcMonitor);
  result = a1;
  *a1 = v8;
  return result;
}
