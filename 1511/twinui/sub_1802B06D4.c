/*
 * XREFs of sub_1802B06D4 @ 0x1802B06D4
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B06D4(__int64 a1)
{
  IUnknown **v2; // rax
  HRESULT v3; // ebx
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v2 = (IUnknown **)sub_180112850(a1, v9);
  v3 = IUnknown_QueryService(*v2, &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
  sub_1800B27BC(v9);
  if ( v3 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = v6;
    v5 = 761;
  }
  else
  {
    v4 = v3;
    v5 = 760;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v4);
LABEL_7:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
