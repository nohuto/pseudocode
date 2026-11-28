/*
 * XREFs of sub_1802BCA50 @ 0x1802BCA50
 * Callers:
 *     sub_1802BC930 @ 0x1802BC930 (sub_1802BC930.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BBF20 @ 0x1802BBF20 (sub_1802BBF20.c)
 */

__int64 __fastcall sub_1802BCA50(__int64 a1)
{
  __int64 *v1; // rsi
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdx
  __int64 v4; // rdi
  HWND v5; // rbx
  int v6; // eax
  __int64 *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  int v13; // edx
  int v14; // r8d
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *(__int64 **)(a1 + 32);
  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  *(_BYTE *)(a1 + 84) = 1;
  v4 = *v1;
  v5 = sub_1802BBF20(a1, v3);
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, HWND))(v4 + 40))(v1, *(_QWORD *)(a1 + 24), v5);
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 178, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v6);
  v7 = (__int64 *)(a1 + 56);
  v17 = *(_QWORD *)(a1 + 56);
  sub_180007414(&v17);
  v8 = *(_QWORD *)(a1 + 76);
  v9 = *(_QWORD *)(a1 + 48);
  sub_180008184((__int64 *)(a1 + 56));
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v9 + 72LL))(
          v9,
          0LL,
          v8,
          0LL,
          dword_1805EE458,
          a1 + 56);
  if ( v10 >= 0 )
  {
    v11 = *v7;
    LODWORD(v16) = *(_DWORD *)(a1 + 64);
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 *))(*(_QWORD *)v11 + 88LL))(
      v11,
      sub_180534C60,
      &v16);
    v12 = *v7;
    v13 = *(_DWORD *)(a1 + 80);
    v14 = *(_DWORD *)(a1 + 76);
    v16 = 0LL;
    v18[3] = v13;
    v18[0] = 0;
    v18[1] = 0;
    v18[2] = v14;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, v18, 0LL, 0LL);
  }
  else
  {
    sub_180145174((int)retaddr, 181, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v10);
  }
  return sub_180008184(&v17);
}
