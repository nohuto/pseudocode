/*
 * XREFs of sub_1805AC820 @ 0x1805AC820
 * Callers:
 *     sub_1805B0BD0 @ 0x1805B0BD0 (sub_1805B0BD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805AC820(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r15
  __int64 result; // rax

  v6 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_180657FF8;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_1806A23A0;
  *(_QWORD *)(a1 + 8) = off_1806A2508;
  *(_QWORD *)(a1 + 16) = off_1806A25A8;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)a1 = &off_1806A25D0;
  *(_QWORD *)(a1 + 8) = off_1806A2738;
  *(_QWORD *)(a1 + 16) = off_1806A27D8;
  *(_QWORD *)(a1 + 32) = &off_1806A2800;
  *(_QWORD *)(a1 + 40) = a2;
  sub_180007414((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 56) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_QWORD *)(a1 + 64) = a6;
  if ( a6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  *(_QWORD *)(a1 + 72) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  result = a1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 92) = 31LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 124) = 31LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 148) = 31LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_WORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 220) = 31LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 244) = 31LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_DWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 268) = 31LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 296) = 0;
  *(_BYTE *)(a1 + 300) = 1;
  return result;
}
