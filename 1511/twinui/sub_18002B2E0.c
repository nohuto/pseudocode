/*
 * XREFs of sub_18002B2E0 @ 0x18002B2E0
 * Callers:
 *     sub_18002B0F0 @ 0x18002B0F0 (sub_18002B0F0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_18002B2E0(__int64 a1, char a2)
{
  __int64 *v4; // rcx

  v4 = (__int64 *)(a1 + 424);
  if ( *v4 )
    *(_QWORD *)(*v4 + 16) = 0LL;
  sub_180007844(v4);
  sub_180007844((__int64 *)(a1 + 416));
  sub_1800905C0(a1 + 408);
  sub_1800905C0(a1 + 400);
  *(_DWORD *)(a1 + 220) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
