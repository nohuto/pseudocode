/*
 * XREFs of sub_1802AFC8C @ 0x1802AFC8C
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1805988FC @ 0x1805988FC (sub_1805988FC.c)
 */

__int64 __fastcall sub_1802AFC8C(__int64 a1, int a2)
{
  _QWORD *v3; // rax
  int v4; // ebx
  __int64 v6; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = sub_180112850(a1, &v8);
  v4 = sub_1805988FC(*v3, 0LL);
  sub_1800B27BC(&v8);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v6 = 11118LL;
      if ( a2 == 14 )
        v6 = 11120LL;
      WinSqmIncrementDWORD(0LL, v6, 1LL);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 714, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v4);
    return (unsigned int)v4;
  }
}
