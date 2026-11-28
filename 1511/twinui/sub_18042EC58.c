/*
 * XREFs of sub_18042EC58 @ 0x18042EC58
 * Callers:
 *     sub_18042CC3C @ 0x18042CC3C (sub_18042CC3C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042E270 @ 0x18042E270 (sub_18042E270.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall sub_18042EC58(_QWORD *a1, volatile signed __int32 **a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rsi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbx
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+20h]

  a1[4] = 1LL;
  *a1 = &off_18068AC90;
  a1[1] = off_18068ACC8;
  a1[2] = off_18068AC28;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  v9 = &v8;
  v4 = (volatile signed __int32 **)sub_180034DFC(&v8, a2);
  sub_18042E270((__int64)(a1 + 5), v4);
  *a1 = &off_18068B3F8;
  a1[1] = off_18068B430;
  a1[2] = off_18068B348;
  a1[5] = off_18068B388;
  a1[6] = off_18068B300;
  a1[7] = off_18068B340;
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
