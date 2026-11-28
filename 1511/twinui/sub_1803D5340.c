/*
 * XREFs of sub_1803D5340 @ 0x1803D5340
 * Callers:
 *     sub_1803D3D44 @ 0x1803D3D44 (sub_1803D3D44.c)
 * Callees:
 *     sub_1803D4F94 @ 0x1803D4F94 (sub_1803D4F94.c)
 */

__int64 __fastcall sub_1803D5340(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = &unk_1806C5848;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = &off_180658400;
  sub_1803D4F94(a1);
  *(_QWORD *)a1 = &off_180682158;
  *(_QWORD *)(a1 + 56) = off_1806821B8;
  *(_QWORD *)(a1 + 64) = off_180682108;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 + 8) + 8LL) + a1 + 8) = &off_180682150;
  result = a1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  return result;
}
