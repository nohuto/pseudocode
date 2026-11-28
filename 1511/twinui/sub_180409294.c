/*
 * XREFs of sub_180409294 @ 0x180409294
 * Callers:
 *     sub_180409894 @ 0x180409894 (sub_180409894.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180406ED0 @ 0x180406ED0 (sub_180406ED0.c)
 *     sub_180412348 @ 0x180412348 (sub_180412348.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180409294(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, __int64))
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12 = -2LL;
  v11 = 0;
  *a1 = 0LL;
  v6 = a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_180406ED0((__int64)&a5, a2, &v13, &v11);
  v8 = (__int64)a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v7 = sub_180412348(a5, v6);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    a5 = 0LL;
    if ( v9 )
      v9 += 136LL;
    *a1 = v9;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  }
  return (unsigned int)v7;
}
