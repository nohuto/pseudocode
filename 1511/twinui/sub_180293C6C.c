/*
 * XREFs of sub_180293C6C @ 0x180293C6C
 * Callers:
 *     sub_1802939D8 @ 0x1802939D8 (sub_1802939D8.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180293C6C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066B0F8;
  *(_QWORD *)(a1 + 8) = off_18066B080;
  *(_QWORD *)(a1 + 16) = off_18066B0A0;
  *(_QWORD *)(a1 + 24) = off_18066B0C0;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066B218;
  *(_QWORD *)(a1 + 8) = off_18066B278;
  *(_QWORD *)(a1 + 16) = off_18066B298;
  *(_QWORD *)(a1 + 24) = off_18066B158;
  *(_QWORD *)(a1 + 48) = off_18066B190;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800A2D68(a1 + 72, a1 + 48, 1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_BYTE *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 336));
  InitializeSRWLock((PSRWLOCK)(a1 + 344));
  *(_DWORD *)(a1 + 352) = 0;
  result = a1;
  *(_BYTE *)(a1 + 356) = 0;
  *(_OWORD *)(a1 + 288) = 0uLL;
  return result;
}
