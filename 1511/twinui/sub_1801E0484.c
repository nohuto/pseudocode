/*
 * XREFs of sub_1801E0484 @ 0x1801E0484
 * Callers:
 *     sub_1801E03D0 @ 0x1801E03D0 (sub_1801E03D0.c)
 *     sub_1803F5340 @ 0x1803F5340 (sub_1803F5340.c)
 *     sub_1803F5BD0 @ 0x1803F5BD0 (sub_1803F5BD0.c)
 *     sub_1803F8550 @ 0x1803F8550 (sub_1803F8550.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E0484(__int64 a1)
{
  double v2; // xmm7_8
  int v3; // eax
  LONG v4; // ecx
  LONG v5; // eax
  tagRECT rc; // [rsp+20h] [rbp-48h] BYREF

  v2 = 1.0;
  LOBYTE(v3) = sub_1800354D4(a1);
  if ( v3 == 2 )
    v2 = *(double *)(a1 + 208);
  v4 = *(_DWORD *)(a1 + 232);
  v5 = *(_DWORD *)(a1 + 236);
  rc.left = 0;
  rc.top = 0;
  rc.right = v4;
  rc.bottom = v5;
  InflateRect(&rc, (int)((double)v4 * (1.0 - v2) * -0.5), (int)((double)v5 * (1.0 - v2) * -0.5));
  return (*(__int64 (__fastcall **)(_QWORD, tagRECT *, __int64))(**(_QWORD **)(a1 + 240) + 24LL))(
           *(_QWORD *)(a1 + 240),
           &rc,
           3LL);
}
