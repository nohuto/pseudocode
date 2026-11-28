/*
 * XREFs of sub_18042F510 @ 0x18042F510
 * Callers:
 *     sub_18042F41C @ 0x18042F41C (sub_18042F41C.c)
 *     sub_18042F5CC @ 0x18042F5CC (sub_18042F5CC.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042F510(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rsi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi

  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_18068B6C0;
  *(_QWORD *)(a1 + 8) = off_18068B740;
  sub_180034DFC((_QWORD *)(a1 + 24), a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 40));
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_QWORD *)(a1 + 56) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  return a1;
}
