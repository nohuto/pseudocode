/*
 * XREFs of sub_180287F94 @ 0x180287F94
 * Callers:
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180288780 @ 0x180288780 (sub_180288780.c)
 *     sub_180288FBC @ 0x180288FBC (sub_180288FBC.c)
 *     sub_180289C00 @ 0x180289C00 (sub_180289C00.c)
 *     sub_180289D50 @ 0x180289D50 (sub_180289D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 *     sub_18028999C @ 0x18028999C (sub_18028999C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287F94(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24)) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 152LL))(*(_QWORD *)(a1 + 24));
  if ( **(_DWORD **)(a1 + 120) == 1 )
  {
    sub_18028999C(a1 + 72, v5);
    sub_18010D850((__int64)v5, 0);
    sub_180287400(v5);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24));
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 32));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 104LL))(*(_QWORD *)(a1 + 24), 0LL);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 554, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v2);
    return v3;
  }
}
