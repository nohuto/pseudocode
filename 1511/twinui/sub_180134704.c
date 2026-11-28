/*
 * XREFs of sub_180134704 @ 0x180134704
 * Callers:
 *     sub_18013465C @ 0x18013465C (sub_18013465C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_180134C40 @ 0x180134C40 (sub_180134C40.c)
 */

__int64 __fastcall sub_180134704(__int64 a1)
{
  __int64 v2; // rax

  sub_180134C40();
  *(_QWORD *)a1 = &off_180614B40;
  *(_QWORD *)(a1 + 8) = off_180614B20;
  *(_QWORD *)(a1 + 16) = off_180614AF8;
  *(_QWORD *)(a1 + 48) = off_180614A90;
  *(_QWORD *)(a1 + 56) = off_180614A70;
  *(_QWORD *)(a1 + 96) = off_180614A50;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = -1;
  *(_QWORD *)(a1 + 160) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 168));
  v2 = sub_180134AB0();
  sub_18010D3A4(a1 + 176, *(_QWORD *)(v2 + 8), (__int64)"PresentCreative");
  *(_QWORD *)(a1 + 176) = off_180614A28;
  return a1;
}
