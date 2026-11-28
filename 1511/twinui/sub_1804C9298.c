/*
 * XREFs of sub_1804C9298 @ 0x1804C9298
 * Callers:
 *     sub_1804C86B4 @ 0x1804C86B4 (sub_1804C86B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C436C @ 0x1804C436C (sub_1804C436C.c)
 */

__int64 __fastcall sub_1804C9298(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 8);
  sub_1804C436C((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180698BA8;
  *v1 = off_180698B88;
  *(_QWORD *)(a1 + 16) = off_180698F98;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1806990B0;
  *v1 = off_180698F78;
  *(_QWORD *)(a1 + 16) = off_180698F98;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
