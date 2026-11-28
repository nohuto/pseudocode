/*
 * XREFs of sub_180319A30 @ 0x180319A30
 * Callers:
 *     sub_18030F2E0 @ 0x18030F2E0 (sub_18030F2E0.c)
 *     sub_18030F540 @ 0x18030F540 (sub_18030F540.c)
 *     sub_1803109E0 @ 0x1803109E0 (sub_1803109E0.c)
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 * Callees:
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_180309CA8 @ 0x180309CA8 (sub_180309CA8.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 */

__int64 __fastcall sub_180319A30(__int64 a1, __int64 a2, __int64 a3)
{
  float v4; // xmm0_4
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 208) & 0x800) != 0 )
  {
    LOBYTE(a3) = 1;
    sub_1803199B4(a1, 2u, a3);
    sub_1801EBE40((_QWORD *)(a1 + 1256));
    v4 = (float)*(int *)(a1 + 1280);
    v6 = a1;
    *(float *)(a1 + 1272) = v4;
    sub_180309CA8(a1 + 1256, &v6);
    return sub_1801EACAC(a1 + 1256, *(float *)(a1 + 1272));
  }
  return result;
}
