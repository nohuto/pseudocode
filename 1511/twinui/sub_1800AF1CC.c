/*
 * XREFs of sub_1800AF1CC @ 0x1800AF1CC
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 *     sub_1800CB044 @ 0x1800CB044 (sub_1800CB044.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 *     sub_1803C730C @ 0x1803C730C (sub_1803C730C.c)
 *     sub_1803C7528 @ 0x1803C7528 (sub_1803C7528.c)
 *     sub_1803C8210 @ 0x1803C8210 (sub_1803C8210.c)
 * Callees:
 *     sub_1800A4ED8 @ 0x1800A4ED8 (sub_1800A4ED8.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800AF1CC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180602540;
  sub_1800A4ED8(a1 + 8, a1, a1 + 104, 0);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 96) = a2;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_BYTE *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 112) = a3;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 136) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 312) = 0LL;
  return result;
}
