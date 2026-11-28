/*
 * XREFs of sub_180371E44 @ 0x180371E44
 * Callers:
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_18036FBE8 @ 0x18036FBE8 (sub_18036FBE8.c)
 */

__int64 __fastcall sub_180371E44(__int64 *a1, int a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A710, a2);
  v6 = *a1;
  v7 = 0;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *))(v6 + 160))(a1);
  sub_18036FBE8(v9, a3 + 536, v8 - 536, v8 - 536, (__int64)&v11);
  if ( *(_QWORD *)(a3 + 528) != v11 )
  {
    v7 = -2147024873;
    if ( (qword_18075F640 & 0x400) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659BF0, a2);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &stru_180659FD0, a2, v7);
  return v7;
}
