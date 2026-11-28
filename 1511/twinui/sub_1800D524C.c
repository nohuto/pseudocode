/*
 * XREFs of sub_1800D524C @ 0x1800D524C
 * Callers:
 *     sub_180130260 @ 0x180130260 (sub_180130260.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D524C(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_180112954(a1);
  sub_1800968B0((_QWORD *)(a1 + 32));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180613A40;
  *(_DWORD *)(a1 + 76) = 1;
  *(_QWORD *)(a1 + 32) = off_180605550;
  *(_QWORD *)(a1 + 56) = off_180613A20;
  *(_QWORD *)(a1 + 64) = off_1806139E8;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = off_180606778;
  *(_QWORD *)(a1 + 32) = off_180605550;
  *(_QWORD *)(a1 + 56) = off_1806079A0;
  *(_QWORD *)(a1 + 64) = off_1806061B0;
  *(_QWORD *)(a1 + 80) = &off_180608960;
  InitializeSRWLock((PSRWLOCK)(a1 + 96));
  result = a1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_BYTE *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 188) = 0LL;
  *(_QWORD *)(a1 + 196) = 0LL;
  *(_BYTE *)(a1 + 204) = 0;
  return result;
}
