/*
 * XREFs of sub_18040E774 @ 0x18040E774
 * Callers:
 *     sub_180408FD0 @ 0x180408FD0 (sub_180408FD0.c)
 * Callees:
 *     sub_180167C9C @ 0x180167C9C (sub_180167C9C.c)
 *     sub_18040CDEC @ 0x18040CDEC (sub_18040CDEC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18040E774(__int64 a1)
{
  __int64 v2; // rdx

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_18040CDEC((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180688B38;
  *(_QWORD *)(a1 + 16) = &off_180688AC8;
  *(_QWORD *)(a1 + 24) = off_180688AA8;
  *(_QWORD *)(a1 + 32) = off_180688A60;
  *(_QWORD *)(a1 + 40) = off_180688A28;
  *(_QWORD *)(a1 + 48) = off_180688A08;
  *(_QWORD *)(a1 + 56) = off_1806889B8;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  sub_180167C9C(a1 + 120);
  *(_BYTE *)(a1 + 368) = v2;
  *(_QWORD *)(a1 + 312) = v2;
  *(_QWORD *)(a1 + 320) = v2;
  *(_QWORD *)(a1 + 328) = v2;
  *(_QWORD *)(a1 + 336) = v2;
  *(_QWORD *)(a1 + 344) = v2;
  *(_QWORD *)(a1 + 352) = v2;
  *(_QWORD *)(a1 + 360) = v2;
  *(_QWORD *)(a1 + 376) = v2;
  *(_DWORD *)(a1 + 384) = v2;
  return a1;
}
