/*
 * XREFs of sub_18042EED0 @ 0x18042EED0
 * Callers:
 *     sub_18042CD58 @ 0x18042CD58 (sub_18042CD58.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042F00C @ 0x18042F00C (sub_18042F00C.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall sub_18042EED0(_QWORD *a1, volatile signed __int32 **a2)
{
  _QWORD *v4; // rax
  volatile signed __int32 *v5; // rsi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbx
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+20h]

  a1[3] = 1LL;
  *a1 = &off_18068B210;
  a1[1] = off_18068B1B8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  v9 = &v8;
  v4 = sub_180034DFC(&v8, a2);
  sub_18042F00C(a1 + 4, v4);
  *a1 = &off_18068BCD0;
  a1[1] = off_18068BC10;
  a1[4] = off_18068BC30;
  a1[5] = off_18068BBC8;
  a1[6] = off_18068BC08;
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
