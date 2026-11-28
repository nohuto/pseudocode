/*
 * XREFs of sub_180288DF0 @ 0x180288DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028717C @ 0x18028717C (sub_18028717C.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 *     sub_18028742C @ 0x18028742C (sub_18028742C.c)
 *     sub_1802880CC @ 0x1802880CC (sub_1802880CC.c)
 *     sub_1802899D4 @ 0x1802899D4 (sub_1802899D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180288DF0(__int64 a1, __int128 *a2, _OWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-2C4h] BYREF
  __int64 v10; // [rsp+28h] [rbp-2C0h]
  __int128 v11; // [rsp+30h] [rbp-2B8h] BYREF
  _QWORD v12[40]; // [rsp+40h] [rbp-2A8h] BYREF
  _QWORD v13[40]; // [rsp+180h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+2E8h] [rbp+0h]

  v10 = -2LL;
  *a3 = 0LL;
  v11 = *a2;
  v4 = sub_1802880CC(a1, *(_QWORD *)(a1 + 24), &v11, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( **(_DWORD **)(a1 + 112) != 1 )
    {
      v8 = 0;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(*(_QWORD *)(a1 + 16));
      sub_18028717C(v12, &v9, &v8);
      v7 = sub_1802899D4(v12, v13);
      sub_18028742C(a1 + 64, v7);
      sub_180287400(v13);
      sub_180287400(v12);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 330, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v4);
    return v5;
  }
}
