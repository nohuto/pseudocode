/*
 * XREFs of sub_1803FFA40 @ 0x1803FFA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FFA40(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a2;
  v5 = *a2;
  v6 = a2[1];
  v10[0] = v5;
  v10[2] = v5 + 1;
  v10[1] = v6;
  v10[3] = v6 + 1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(v4, v10, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 91, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v7);
  return v8;
}
