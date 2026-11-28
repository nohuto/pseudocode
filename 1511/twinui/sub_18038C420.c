/*
 * XREFs of sub_18038C420 @ 0x18038C420
 * Callers:
 *     sub_18038C98C @ 0x18038C98C (sub_18038C98C.c)
 * Callees:
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

__int64 __fastcall sub_18038C420(__int64 a1)
{
  sub_180389E58(a1);
  *(_QWORD *)a1 = &off_18067C9F0;
  *(_QWORD *)(a1 + 8) = off_18067CA38;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 1;
  *(_QWORD *)(a1 + 96) = 0LL;
  return a1;
}
