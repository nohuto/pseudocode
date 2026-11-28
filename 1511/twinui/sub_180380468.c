/*
 * XREFs of sub_180380468 @ 0x180380468
 * Callers:
 *     sub_180379504 @ 0x180379504 (sub_180379504.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180380468(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r14

  v7 = qword_18075FC18;
  *(_QWORD *)a1 = off_18067BC80;
  *(_QWORD *)(a1 + 8) = off_18067BC60;
  *(_QWORD *)(a1 + 16) = off_18067BCE0;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)a1 = off_18067BD10;
  *(_QWORD *)(a1 + 8) = off_18067BDA0;
  *(_QWORD *)(a1 + 16) = off_18067BD70;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a6;
  if ( a6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  sub_180007414((_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = a7;
  *(_DWORD *)(a1 + 76) = a5;
  *(_DWORD *)(a1 + 72) = a4;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 84) = GetCurrentThreadId();
  return a1;
}
