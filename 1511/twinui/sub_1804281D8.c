/*
 * XREFs of sub_1804281D8 @ 0x1804281D8
 * Callers:
 *     sub_180426A90 @ 0x180426A90 (sub_180426A90.c)
 *     sub_180426BF0 @ 0x180426BF0 (sub_180426BF0.c)
 *     sub_180426DA0 @ 0x180426DA0 (sub_180426DA0.c)
 *     sub_180427410 @ 0x180427410 (sub_180427410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804280F8 @ 0x1804280F8 (sub_1804280F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804281D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const ITEMIDLIST *v7; // rcx
  int v8; // ebx
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_180008184((__int64 *)&v10);
  v8 = sub_1804280F8(v7, a2, &stru_1806AAD30, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(
           v10,
           0LL,
           a3,
           a4,
           -2LL);
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v8;
}
