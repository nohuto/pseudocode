/*
 * XREFs of sub_18050D494 @ 0x18050D494
 * Callers:
 *     sub_18050E3A8 @ 0x18050E3A8 (sub_18050E3A8.c)
 *     sub_180530D90 @ 0x180530D90 (sub_180530D90.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050D494(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, _DWORD *, _QWORD *); // rbx
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_1800CA7D0((__int64 *)&v8);
  v5 = sub_1801440EC(0LL, v4, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *), __int64, _QWORD, _QWORD))(*v8)[27])(
           v8,
           a1,
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**v6)(v6, &dword_1805F11D0, a2);
  }
  sub_1800CA7D0((__int64 *)&v8);
  return (unsigned int)v5;
}
