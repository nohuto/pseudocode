/*
 * XREFs of sub_1802AF730 @ 0x1802AF730
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AF730(__int64 a1, int a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  __int64 (__fastcall **v6)(_QWORD); // rax
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1, &v12);
  v5 = IUnknown_QueryService(*v4, &stru_18060AFB0, &stru_18060AFB0, &ppvOut);
  sub_1800B27BC(&v12);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall ***)(_QWORD))ppvOut;
    if ( a2 == 37 )
    {
      v7 = ((__int64 (__fastcall **)(void *))v6)[5](ppvOut);
      if ( v7 < 0 )
      {
        v8 = 945;
LABEL_11:
        sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
      }
    }
    else if ( a2 == 38 )
    {
      v7 = ((__int64 (__fastcall **)(void *))v6)[3](ppvOut);
      if ( v7 < 0 )
      {
        v8 = 949;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = ((__int64 (__fastcall **)(void *))v6)[6](ppvOut);
      if ( v7 < 0 )
      {
        v8 = 954;
        goto LABEL_11;
      }
    }
    v5 = 0;
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 941, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
LABEL_13:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
