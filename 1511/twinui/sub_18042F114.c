/*
 * XREFs of sub_18042F114 @ 0x18042F114
 * Callers:
 *     sub_18042CE74 @ 0x18042CE74 (sub_18042CE74.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042F00C @ 0x18042F00C (sub_18042F00C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18042F114(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rsi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbx
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+20h]

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)a1 = &off_18068B1D8;
  *(_QWORD *)(a1 + 8) = off_18068B120;
  *(_QWORD *)(a1 + 16) = off_18068B140;
  *(_QWORD *)(a1 + 24) = off_18068B0E0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  v9 = &v8;
  v4 = (volatile signed __int32 **)sub_180034DFC(&v8, a2);
  sub_18042F00C((RTL_SRWLOCK *)(a1 + 48), v4);
  *(_QWORD *)a1 = &off_18068BB90;
  *(_QWORD *)(a1 + 8) = off_18068BA50;
  *(_QWORD *)(a1 + 16) = off_18068BA70;
  *(_QWORD *)(a1 + 24) = off_18068B970;
  *(_QWORD *)(a1 + 48) = off_18068B9B0;
  *(_QWORD *)(a1 + 56) = off_18068B928;
  *(_QWORD *)(a1 + 64) = off_18068B968;
  *(_QWORD *)(a1 + 216) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 224));
  InitializeSRWLock((PSRWLOCK)(a1 + 232));
  *(_QWORD *)(a1 + 240) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 248));
  InitializeSRWLock((PSRWLOCK)(a1 + 256));
  *(_BYTE *)(a1 + 264) = 0;
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  return a1;
}
