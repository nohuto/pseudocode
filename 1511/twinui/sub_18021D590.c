/*
 * XREFs of sub_18021D590 @ 0x18021D590
 * Callers:
 *     sub_180217A20 @ 0x180217A20 (sub_180217A20.c)
 *     sub_180217B20 @ 0x180217B20 (sub_180217B20.c)
 *     sub_180217C50 @ 0x180217C50 (sub_180217C50.c)
 * Callees:
 *     sub_18021D4A8 @ 0x18021D4A8 (sub_18021D4A8.c)
 */

__int64 __fastcall sub_18021D590(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  sub_18021D4A8(a1);
  *(_QWORD *)v1 = off_180662868;
  *(_QWORD *)(v1 + 360) = -1LL;
  *(_QWORD *)(v1 + 368) = -1LL;
  result = v1;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_DWORD *)(v1 + 352) = 0;
  *(_QWORD *)(v1 + 376) = 0LL;
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_QWORD *)(v1 + 392) = 0LL;
  *(_DWORD *)(v1 + 400) = 0;
  *(_QWORD *)(v1 + 408) = 0LL;
  *(_QWORD *)(v1 + 416) = 0LL;
  *(_QWORD *)(v1 + 424) = 0LL;
  *(_QWORD *)(v1 + 432) = 0LL;
  *(_QWORD *)(v1 + 440) = 0LL;
  *(_DWORD *)(v1 + 448) = 0;
  *(_QWORD *)(v1 + 456) = 0LL;
  *(_QWORD *)(v1 + 464) = 0LL;
  *(_QWORD *)(v1 + 472) = 0LL;
  *(_DWORD *)(v1 + 480) = 0;
  return result;
}
