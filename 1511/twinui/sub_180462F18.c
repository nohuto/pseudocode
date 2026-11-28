/*
 * XREFs of sub_180462F18 @ 0x180462F18
 * Callers:
 *     sub_180463010 @ 0x180463010 (sub_180463010.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804626B0 @ 0x1804626B0 (sub_1804626B0.c)
 *     sub_180464CF4 @ 0x180464CF4 (sub_180464CF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180462F18(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, __int64))
{
  void (__fastcall ***v6)(_QWORD, __int64); // rdi
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12 = -2LL;
  v11 = 2;
  *a1 = 0LL;
  v6 = a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_1804626B0((__int64)&a5, a2, &v13, &v11);
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v7 = sub_180464CF4(a5, v6);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v8 = (__int64)a5;
    a5 = 0LL;
    if ( v8 )
      v8 += 136LL;
    *a1 = v8;
    goto LABEL_9;
  }
LABEL_11:
  v9 = (__int64)a5;
  if ( a5 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v9 + 8) + 16LL))(v9 + 8);
  }
  return (unsigned int)v7;
}
