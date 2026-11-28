/*
 * XREFs of sub_180113598 @ 0x180113598
 * Callers:
 *     sub_1800F0A40 @ 0x1800F0A40 (sub_1800F0A40.c)
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113DA4 @ 0x180113DA4 (sub_180113DA4.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18022CCC0 @ 0x18022CCC0 (sub_18022CCC0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 sub_180113598()
{
  HRESULT v0; // eax
  int v1; // ebx
  __int64 v2; // rcx
  PWSTR v3; // rcx
  int v5; // edx
  int v6; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+10h]
  int v8; // [rsp+50h] [rbp+18h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp+20h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+30h]

  ppszPath = 0LL;
  v11 = 0LL;
  v8 = 0;
  sub_1800C6098((__int64)&CriticalSection, (__int64)&lpCriticalSection);
  if ( !WindowsIsStringEmpty(qword_18075FA58) )
    goto LABEL_7;
  v0 = SHGetKnownFolderPath(&rfid, 0x8000u, 0LL, &ppszPath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v5 = 54;
LABEL_19:
    v6 = v0;
    goto LABEL_20;
  }
  if ( ppszPath )
    v1 = sub_180113E64(&qword_18075FA58, ppszPath);
  else
    v1 = -2147467261;
  if ( v1 < 0 )
  {
    v6 = v1;
    v5 = 56;
LABEL_20:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp", v6);
    goto LABEL_12;
  }
  v0 = sub_180113DA4(&qword_18075FA58, &qword_18075FA38, &qword_18075FA58);
  v1 = v0;
  if ( v0 < 0 )
  {
    v5 = 57;
    goto LABEL_19;
  }
LABEL_7:
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"TraceOn",
              &v8) >= 0 )
  {
    LOBYTE(v2) = v8 != 0;
    sub_18022CCC0(v2);
  }
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"DebugOutputOn",
              &v8) >= 0 )
    byte_180761204 = v8 != 0;
  v1 = 0;
LABEL_12:
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  v3 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v3);
  return (unsigned int)v1;
}
