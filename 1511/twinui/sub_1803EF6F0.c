/*
 * XREFs of sub_1803EF6F0 @ 0x1803EF6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012E818 @ 0x18012E818 (sub_18012E818.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF6F0(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  int v9; // [rsp+34h] [rbp-44h]
  int v10; // [rsp+38h] [rbp-40h]
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-18h]

  v1 = a1[16];
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 464LL))(v1);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v13 = 0;
  v7 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_18012E8D8((__int64)(a1 + 11), (__int64)&v7);
  sub_18012E818((__int64)&v7, v3, v4, v5);
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 624LL))(a1);
}
