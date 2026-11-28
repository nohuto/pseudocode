/*
 * XREFs of sub_1804F9450 @ 0x1804F9450
 * Callers:
 *     sub_1804F8D10 @ 0x1804F8D10 (sub_1804F8D10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F91D4 @ 0x1804F91D4 (sub_1804F91D4.c)
 *     sub_1804F9664 @ 0x1804F9664 (sub_1804F9664.c)
 *     sub_180571BF8 @ 0x180571BF8 (sub_180571BF8.c)
 */

__int64 __fastcall sub_1804F9450(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // edx
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_180571BF8(
    a1,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
    (unsigned int)L"MaximumCreativeCount",
    3,
    a1 + 24);
  v2 = sub_1804F9664(L"LastCreativeExpirationTime", 300LL, a1 + 16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 89;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v2);
    return v3;
  }
  v2 = sub_1804F9664(L"CreativeCountInterval", 86400LL, a1 + 32);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 91;
    goto LABEL_3;
  }
  v2 = sub_1804F9664(L"VisibleExpiration", 600LL, a1 + 40);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 93;
    goto LABEL_3;
  }
  v6 = sub_1804F91D4(a1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 95, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v6);
  return v7;
}
