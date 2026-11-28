/*
 * XREFs of sub_180147DFC @ 0x180147DFC
 * Callers:
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_180147DFC(__int64 a1, const RECT *a2)
{
  char v4; // bl
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(a2, 0) == *(HMONITOR *)a1
    && IntersectRect(&rcDst, a2, (const RECT *)(a1 + 8))
    && (a2->left > *(_DWORD *)(a1 + 24)
     || a2->right < *(_DWORD *)(a1 + 32)
     || a2->top > *(_DWORD *)(a1 + 28)
     || a2->bottom < *(_DWORD *)(a1 + 36)) )
  {
    return 1;
  }
  return v4;
}
