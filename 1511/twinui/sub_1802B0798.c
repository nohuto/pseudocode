/*
 * XREFs of sub_1802B0798 @ 0x1802B0798
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0798(__int64 a1)
{
  IUnknown **v2; // rax
  HRESULT v3; // ebx
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = (IUnknown **)sub_180112850(a1, &v10);
  v3 = IUnknown_QueryService(*v2, &stru_18063ABF0, &stru_180621450, &ppvOut);
  sub_1800B27BC(&v10);
  if ( v3 < 0 )
  {
    v4 = v3;
    v5 = 725;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v4);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL, 0LL);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = v6;
    v5 = 726;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
