/*
 * XREFs of sub_18030BDA4 @ 0x18030BDA4
 * Callers:
 *     sub_18030A9B8 @ 0x18030A9B8 (sub_18030A9B8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180315904 @ 0x180315904 (sub_180315904.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 */

char __fastcall sub_18030BDA4(_QWORD *a1, unsigned int a2, __int64 a3)
{
  char v6; // si
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-20h] BYREF

  v11 = a2;
  v6 = 1;
  if ( !(unsigned __int8)sub_180319828(*a1)
    || (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 184LL) + 32LL))(*(_QWORD *)(*a1 + 184LL)) != a3 )
  {
    v7 = *a1;
    v14[0] = 0LL;
    v14[1] = 0LL;
    v13 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int128 *, _QWORD *))(**(_QWORD **)(v7 + 248) + 32LL))(
      *(_QWORD *)(v7 + 248),
      a2,
      1LL,
      0LL,
      &v13,
      v14);
    v8 = *a1;
    v12[0] = DWORD1(v13);
    v12[1] = v13;
    if ( (int)sub_180315904(v8 + 592, v9, &v11, v12) < 0 )
      return 0;
  }
  return v6;
}
