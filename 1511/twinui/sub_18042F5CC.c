/*
 * XREFs of sub_18042F5CC @ 0x18042F5CC
 * Callers:
 *     sub_18042D020 @ 0x18042D020 (sub_18042D020.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042F510 @ 0x18042F510 (sub_18042F510.c)
 */

__int64 __fastcall sub_18042F5CC(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v2; // rsi
  volatile signed __int32 **v5; // rax
  volatile signed __int32 *v6; // rsi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18068AF88;
  *(_QWORD *)(a1 + 8) = off_18068AE80;
  *(_QWORD *)(a1 + 16) = off_18068AEA0;
  *(_QWORD *)(a1 + 24) = off_18068AE40;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = (volatile signed __int32 **)sub_180034DFC(&v9, a2);
  sub_18042F510(a1 + 48, v5);
  *(_QWORD *)a1 = &off_18068B8F0;
  *(_QWORD *)(a1 + 8) = off_18068B880;
  *(_QWORD *)(a1 + 16) = off_18068B8A0;
  *(_QWORD *)(a1 + 24) = off_18068B7C0;
  *(_QWORD *)(a1 + 48) = off_18068B800;
  *(_QWORD *)(a1 + 56) = off_18068B780;
  *(_QWORD *)(a1 + 128) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 136));
  InitializeSRWLock((PSRWLOCK)(a1 + 144));
  *(_BYTE *)(a1 + 152) = 0;
  v6 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == sub_18011ABA0 )
      sub_18011ABA0(v6);
    else
      v7(v6);
  }
  return a1;
}
