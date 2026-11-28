/*
 * XREFs of sub_180525380 @ 0x180525380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180525380(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rax
  int v8; // r9d
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 32LL))(a3, v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 222;
LABEL_9:
    v8 = v4;
    goto LABEL_10;
  }
  v7 = v10[0] - 0x4658059A45DB96FFLL;
  if ( v10[0] == 0x4658059A45DB96FFLL )
    v7 = v10[1] - 0x1012647F7CCD4687LL;
  if ( !v7 )
  {
    v5 = -2147024809;
    v6 = 227;
    v8 = -2147024809;
LABEL_10:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v8);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 184LL))(a2, v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 230;
    goto LABEL_9;
  }
  return v5;
}
