/*
 * XREFs of sub_18042E3CC @ 0x18042E3CC
 * Callers:
 *     sub_18042F00C @ 0x18042F00C (sub_18042F00C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18042E3CC(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rsi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi

  *(_QWORD *)(a1 + 8) = &off_180658348;
  *(_QWORD *)(a1 + 16) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 24));
  *(_QWORD *)a1 = off_18068B000;
  *(_QWORD *)(a1 + 8) = off_18068B0A0;
  *(_QWORD *)(a1 + 16) = off_18068AFF8;
  sub_180034DFC((_QWORD *)(a1 + 32), a2);
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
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
