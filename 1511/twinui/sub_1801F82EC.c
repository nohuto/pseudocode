/*
 * XREFs of sub_1801F82EC @ 0x1801F82EC
 * Callers:
 *     sub_1801F8684 @ 0x1801F8684 (sub_1801F8684.c)
 *     sub_1801F86EC @ 0x1801F86EC (sub_1801F86EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F7320 @ 0x1801F7320 (sub_1801F7320.c)
 */

__int64 __fastcall sub_1801F82EC(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v12[10]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  v12[0] = 1;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_1801F7320((__int64)&a5, a2, &v13, v12);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( !v6 )
      return (unsigned int)v7;
    (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v9 = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a5 + 208) = v6;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(v9 + 104))(v8 + 8);
  if ( v7 >= 0 )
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
  return (unsigned int)v7;
}
