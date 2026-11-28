/*
 * XREFs of sub_1804B7680 @ 0x1804B7680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B931C @ 0x1804B931C (sub_1804B931C.c)
 */

__int64 __fastcall sub_1804B7680(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = a1 & -(__int64)(a1 != 80);
  sub_180008184(&v8);
  v6 = sub_1804B931C(&v8, &v9);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           v8,
           a3);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
