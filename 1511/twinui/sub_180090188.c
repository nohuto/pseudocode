/*
 * XREFs of sub_180090188 @ 0x180090188
 * Callers:
 *     sub_1800FD02C @ 0x1800FD02C (sub_1800FD02C.c)
 * Callees:
 *     sub_180100D24 @ 0x180100D24 (sub_180100D24.c)
 *     sub_180144538 @ 0x180144538 (sub_180144538.c)
 */

__int64 __fastcall sub_180090188(__int64 a1)
{
  sub_180100D24();
  *(_QWORD *)a1 = off_180601C88;
  *(_QWORD *)(a1 + 200) = off_180601FF8;
  *(_QWORD *)(a1 + 208) = off_1806021B0;
  *(_QWORD *)(a1 + 216) = off_1806021D8;
  *(_QWORD *)(a1 + 224) = off_180602268;
  *(_QWORD *)(a1 + 232) = off_1806020C8;
  sub_180144538(a1 + 248);
  *(_QWORD *)(a1 + 760) = 0LL;
  *(_DWORD *)(a1 + 768) = 0;
  *(_BYTE *)(a1 + 772) = 0;
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_QWORD *)(a1 + 784) = 0LL;
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a1 + 808) = 0LL;
  *(_QWORD *)(a1 + 816) = 0LL;
  *(_QWORD *)(a1 + 824) = 0LL;
  *(_QWORD *)(a1 + 832) = 0LL;
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_QWORD *)(a1 + 848) = 0LL;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_QWORD *)(a1 + 864) = 0LL;
  *(_QWORD *)(a1 + 872) = 0LL;
  *(_QWORD *)(a1 + 888) = 0LL;
  *(_QWORD *)(a1 + 880) = a1 + 208;
  *(_QWORD *)(a1 + 904) = 0LL;
  *(_QWORD *)(a1 + 896) = a1 + 216;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_DWORD *)(a1 + 928) = 0;
  *(_BYTE *)(a1 + 932) = 0;
  return a1;
}
