/*
 * XREFs of sub_180341B80 @ 0x180341B80
 * Callers:
 *     sub_1803485D0 @ 0x1803485D0 (sub_1803485D0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180341B0C @ 0x180341B0C (sub_180341B0C.c)
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 */

__int64 __fastcall sub_180341B80(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 result; // rax

  sub_180341B0C(a1);
  *(_QWORD *)a1 = &off_180676B90;
  *(_QWORD *)(a1 + 8) = off_180676C58;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = sub_18004C034(v6, 1);
  sub_1805C4F18(a1 + 32, v7);
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = -1;
  *(_DWORD *)(a1 + 252) = -1;
  *(_DWORD *)(a1 + 256) = -1;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 348) = -1;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_WORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 352) = 1;
  *(_WORD *)(a1 + 356) = 256;
  *(_BYTE *)(a1 + 358) = 0;
  *(_DWORD *)(a1 + 392) = -1;
  *(_DWORD *)(a1 + 396) = -1;
  *(_DWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 384) = 0;
  *(_DWORD *)(a1 + 388) = 1;
  *(_DWORD *)(a1 + 400) = 0;
  *(_DWORD *)(a1 + 404) = 1;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 1065353216LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = off_180612C68;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 480) = off_180612C68;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_QWORD *)(a1 + 560) = off_180612C68;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = off_180612C68;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = off_180612C68;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_DWORD *)(a1 + 648) = a3;
  *(_QWORD *)(a1 + 652) = 0LL;
  *(_QWORD *)(a1 + 660) = 0LL;
  *(_QWORD *)(a1 + 668) = 0LL;
  memset((void *)(a1 + 264), 0, 0x48uLL);
  result = a1;
  *(_DWORD *)(a1 + 328) = 3;
  return result;
}
