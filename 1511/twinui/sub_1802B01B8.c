/*
 * XREFs of sub_1802B01B8 @ 0x1802B01B8
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B01B8(__int64 a1, unsigned int a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  sub_1800D08B0((volatile signed __int32 **)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1, &v12);
  v5 = IUnknown_QueryService(*v4, &stru_18063ABA0, &stru_180610ED0, &ppvOut);
  sub_1800B27BC(&v12);
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 742;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 743;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800D08B0((volatile signed __int32 **)&ppvOut);
  return (unsigned int)v5;
}
