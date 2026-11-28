/*
 * XREFs of sub_1804FE334 @ 0x1804FE334
 * Callers:
 *     sub_1804FE490 @ 0x1804FE490 (sub_1804FE490.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FE010 @ 0x1804FE010 (sub_1804FE010.c)
 *     sub_1804FFB04 @ 0x1804FFB04 (sub_1804FFB04.c)
 */

__int64 __fastcall sub_1804FE334(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, __int64))
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  unsigned int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  *a1 = 0LL;
  v6 = a5;
  v12[0] = 1;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_1804FE010((__int64)&a5, a2, &v13, v12);
  v8 = (__int64)a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( !v6 )
      return v7;
    (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v9 = sub_1804FFB04(a5, v6);
  v6 = 0LL;
  v7 = v9;
  if ( v9 >= 0 )
  {
    v10 = v8;
    v8 = 0LL;
    if ( v10 )
      v10 += 136LL;
    *a1 = v10;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  return v7;
}
