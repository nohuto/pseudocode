/*
 * XREFs of sub_1802ED538 @ 0x1802ED538
 * Callers:
 *     sub_1802ED250 @ 0x1802ED250 (sub_1802ED250.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED48C @ 0x1802ED48C (sub_1802ED48C.c)
 */

__int64 __fastcall sub_1802ED538(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  sub_1802ED48C(a1);
  *(_QWORD *)a1 = &off_180671A50;
  *(_QWORD *)(a1 + 8) = off_180671C88;
  *(_QWORD *)(a1 + 16) = off_180671CC8;
  *(_QWORD *)(a1 + 24) = off_180671BE8;
  *(_QWORD *)(a1 + 32) = off_180671C68;
  *(_QWORD *)(a1 + 40) = off_1806719F8;
  *(_QWORD *)(a1 + 48) = off_180671A20;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 80) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = a4;
  sub_180007414((_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = off_1806719F0;
  result = a1;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 164) = 31LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_WORD *)(a1 + 224) = 256;
  *(_BYTE *)(a1 + 226) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
