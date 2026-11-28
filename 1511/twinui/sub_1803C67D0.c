/*
 * XREFs of sub_1803C67D0 @ 0x1803C67D0
 * Callers:
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 *     sub_1800AA990 @ 0x1800AA990 (sub_1800AA990.c)
 *     sub_1803C5DC8 @ 0x1803C5DC8 (sub_1803C5DC8.c)
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 */

void __fastcall sub_1803C67D0(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  int v4; // eax
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 128LL))(*(_QWORD *)(a1 + 72)) >= 0
    || (*(_BYTE *)(a1 + 252) & 4) != 0 )
  {
    sub_18005B2D0(a1 + 256, v5, v2);
    v3 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 56) = 16;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
    if ( v4 < 0 )
      sub_180145174((int)retaddr, 1115, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112));
    sub_18000AF20(a1, 0, (__int64)v5);
    sub_18005B08C((__int64)v5);
  }
  else
  {
    *(_DWORD *)(a1 + 56) = 15;
    sub_1803C62C8(a1);
  }
}
