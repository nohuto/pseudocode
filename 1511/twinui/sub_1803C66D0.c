/*
 * XREFs of sub_1803C66D0 @ 0x1803C66D0
 * Callers:
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 * Callees:
 *     sub_18000A2C0 @ 0x18000A2C0 (sub_18000A2C0.c)
 *     sub_18000A33C @ 0x18000A33C (sub_18000A33C.c)
 *     sub_18000A40C @ 0x18000A40C (sub_18000A40C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C52E8 @ 0x1803C52E8 (sub_1803C52E8.c)
 *     sub_1803C5370 @ 0x1803C5370 (sub_1803C5370.c)
 *     sub_1803C53F8 @ 0x1803C53F8 (sub_1803C53F8.c)
 */

void __fastcall sub_1803C66D0(_QWORD *a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( a1[123] )
  {
    v2 = sub_18000A40C((__int64)a1, &v6);
    if ( v2 >= 0 )
    {
      if ( v6 == a1[123] )
        sub_1803C52E8();
    }
    else
    {
      sub_180145174((int)retaddr, 2222, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v2);
    }
  }
  v7 = 0LL;
  if ( a1[124] )
  {
    v3 = sub_18000A2C0((__int64)a1, &v7);
    if ( v3 >= 0 )
    {
      if ( v7 == a1[124] )
        sub_1803C53F8();
    }
    else
    {
      sub_180145174((int)retaddr, 2230, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v3);
    }
  }
  v8 = 0LL;
  if ( a1[125] )
  {
    v4 = sub_18000A33C((__int64)a1, &v8);
    if ( v4 >= 0 )
    {
      if ( v8 == a1[125] )
        sub_1803C5370();
    }
    else
    {
      sub_180145174((int)retaddr, 2238, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v4);
    }
  }
}
