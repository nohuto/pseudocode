/*
 * XREFs of sub_1800FFB6C @ 0x1800FFB6C
 * Callers:
 *     sub_1800B77AC @ 0x1800B77AC (sub_1800B77AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FFB6C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)a1 = &off_1805FA358;
  *(_QWORD *)(a1 + 16) = &off_1805FA2F0;
  *(_QWORD *)(a1 + 24) = off_1805FA2D0;
  *(_QWORD *)(a1 + 64) = off_1805FA268;
  *(_QWORD *)(a1 + 72) = off_1805FA248;
  *(_DWORD *)(a1 + 84) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
