/*
 * XREFs of sub_1803063CC @ 0x1803063CC
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803063CC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658248;
  *(_QWORD *)(a1 + 8) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &off_180673758;
  *(_QWORD *)(a1 + 8) = off_180673730;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_1806737B0;
  *(_QWORD *)(a1 + 8) = off_180673730;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 4LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 76) = -1;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 84) = sub_18004C034(a1, 0);
  return a1;
}
