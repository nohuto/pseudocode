/*
 * XREFs of sub_18042F41C @ 0x18042F41C
 * Callers:
 *     sub_18042CFA8 @ 0x18042CFA8 (sub_18042CFA8.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042F510 @ 0x18042F510 (sub_18042F510.c)
 */

_QWORD *__fastcall sub_18042F41C(_QWORD *a1, volatile signed __int32 **a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = qword_18075FC18;
  *a1 = &off_18068AFC0;
  a1[1] = off_18068AF68;
  a1[3] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = sub_180034DFC(&v9, a2);
  sub_18042F510(a1 + 4, v5);
  *a1 = &off_18068B668;
  a1[1] = off_18068B6A0;
  a1[4] = off_18068B5A8;
  a1[5] = off_18068B628;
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
