/*
 * XREFs of sub_180288810 @ 0x180288810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 *     sub_180288F20 @ 0x180288F20 (sub_180288F20.c)
 *     sub_1802894F8 @ 0x1802894F8 (sub_1802894F8.c)
 *     sub_18028999C @ 0x18028999C (sub_18028999C.c)
 *     sub_18028C398 @ 0x18028C398 (sub_18028C398.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180288810(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // r14
  __int64 v6; // rbp
  int v7; // esi
  int v8; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  unsigned int v14; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-1B0h]
  _BYTE v16[48]; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v17[40]; // [rsp+70h] [rbp-178h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+0h]

  v15 = -2LL;
  if ( **(_DWORD **)(a1 + 112) == 1 )
  {
    sub_18028999C(a1 + 64, v17);
    sub_18010D850((__int64)v17, 0);
    sub_180287400(v17);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(*(_QWORD *)(a1 + 16)) == 1 )
  {
    v4 = sub_1802894F8(a1 - 8);
    if ( v4 < 0 )
      sub_180145174((int)retaddr, 445, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v4);
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 56LL))(v5, v16);
  v10 = sub_18028C398(v6, v9, a2, v8, v7, (__int64)&v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 456;
LABEL_10:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v10);
    return v11;
  }
  v10 = sub_180288F20(a1 - 8, *(_QWORD *)(a1 + 24), v14, 3LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 457;
    goto LABEL_10;
  }
  return v11;
}
