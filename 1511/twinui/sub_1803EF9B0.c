/*
 * XREFs of sub_1803EF9B0 @ 0x1803EF9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_18012E818 @ 0x18012E818 (sub_18012E818.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF9B0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _BYTE v14[24]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v15; // [rsp+38h] [rbp-60h] BYREF
  int v16; // [rsp+48h] [rbp-50h]
  int v17; // [rsp+4Ch] [rbp-4Ch]
  int v18; // [rsp+50h] [rbp-48h]
  __int128 v19; // [rsp+58h] [rbp-40h]
  __int128 v20; // [rsp+68h] [rbp-30h]
  int v21; // [rsp+78h] [rbp-20h]

  (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 456LL))(a1, a2, a3);
  v6 = (__int64 *)a1[16];
  if ( !v6
    || (v7 = *v6,
        v8 = sub_1800656E0((__int64)a1, (__int64)v14, a3),
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v7 + 472))(v6, a2, v8),
        v9 == -1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 632LL))(a1, a2, a3);
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v21 = 0;
  v15 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  sub_18012E8D8((__int64)(a1 + 11), (__int64)&v15);
  sub_18012E818((__int64)&v15, v10, v11, v12);
  return v9;
}
