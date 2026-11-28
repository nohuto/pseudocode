/*
 * XREFs of sub_18042F00C @ 0x18042F00C
 * Callers:
 *     sub_18042EED0 @ 0x18042EED0 (sub_18042EED0.c)
 *     sub_18042F114 @ 0x18042F114 (sub_18042F114.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042E3CC @ 0x18042E3CC (sub_18042E3CC.c)
 */

// Hidden C++ exception states: #wind=4
RTL_SRWLOCK *__fastcall sub_18042F00C(RTL_SRWLOCK *a1, volatile signed __int32 **a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbx
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+68h] [rbp+20h]

  v9 = &v8;
  v4 = (volatile signed __int32 **)sub_180034DFC(&v8, a2);
  sub_18042E3CC((__int64)a1, v4);
  a1->Ptr = off_18068BAF0;
  a1[1].Ptr = off_18068B0A0;
  a1[2].Ptr = off_18068BAE8;
  a1[17].Ptr = 0LL;
  InitializeSRWLock(a1 + 18);
  InitializeSRWLock(a1 + 19);
  a1[20].Ptr = 0LL;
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
