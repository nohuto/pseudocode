/*
 * XREFs of sub_18024EE3C @ 0x18024EE3C
 * Callers:
 *     sub_180237D2C @ 0x180237D2C (sub_180237D2C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18024EE3C(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806647B8;
  *v1 = off_1806647E0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = &off_180664920;
  *v1 = off_1806647E0;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  return result;
}
