/*
 * XREFs of sub_1802926F8 @ 0x1802926F8
 * Callers:
 *     sub_1802925B4 @ 0x1802925B4 (sub_1802925B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802926F8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066AE98;
  *(_QWORD *)(a1 + 8) = off_18066AEE8;
  *(_QWORD *)(a1 + 16) = off_18066AE18;
  *(_QWORD *)(a1 + 24) = off_18066AE38;
  *(_QWORD *)(a1 + 32) = off_18066AE60;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066AFF0;
  *(_QWORD *)(a1 + 8) = off_18066B040;
  *(_QWORD *)(a1 + 16) = off_18066B060;
  *(_QWORD *)(a1 + 24) = off_18066AF08;
  *(_QWORD *)(a1 + 32) = off_18066AF30;
  *(_QWORD *)(a1 + 56) = off_18066AF68;
  result = a1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  return result;
}
