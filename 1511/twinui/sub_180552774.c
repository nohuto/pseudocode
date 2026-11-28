/*
 * XREFs of sub_180552774 @ 0x180552774
 * Callers:
 *     sub_180591118 @ 0x180591118 (sub_180591118.c)
 *     sub_18059199C @ 0x18059199C (sub_18059199C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 */

__int64 __fastcall sub_180552774(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  LPVOID v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v8 = sub_18055268C(v5, v4, v6, v7, v10, &v11);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(LPVOID, const IID *, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v11 + 24LL))(
           v11,
           &stru_1806A6930,
           0LL,
           &stru_1806B65F0,
           a3);
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v8;
}
