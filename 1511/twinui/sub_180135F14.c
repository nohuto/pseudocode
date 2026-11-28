/*
 * XREFs of sub_180135F14 @ 0x180135F14
 * Callers:
 *     sub_180135F70 @ 0x180135F70 (sub_180135F70.c)
 *     sub_1802837F0 @ 0x1802837F0 (sub_1802837F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_1802838D4 @ 0x1802838D4 (sub_1802838D4.c)
 *     sub_180283AD8 @ 0x180283AD8 (sub_180283AD8.c)
 */

__int64 __fastcall sub_180135F14(__int64 a1)
{
  char v2; // al
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(unsigned __int8)sub_180141B5C(
                           a1,
                           (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
                           (unsigned int)L"TitleBarChrome",
                           1,
                           (__int64)&unk_1807606D8) )
    return 0LL;
  v2 = (unsigned int)EdpGetIsManaged() != 0;
  if ( v2 == *(_BYTE *)(a1 + 152) )
    return 0LL;
  if ( !v2 )
  {
    sub_180283AD8(a1);
    return 0LL;
  }
  v4 = sub_1802838D4(a1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 138, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp", v4);
  return v5;
}
