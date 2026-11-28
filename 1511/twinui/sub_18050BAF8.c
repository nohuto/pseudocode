/*
 * XREFs of sub_18050BAF8 @ 0x18050BAF8
 * Callers:
 *     sub_18050BC38 @ 0x18050BC38 (sub_18050BC38.c)
 * Callees:
 *     <none>
 */

__int64 sub_18050BAF8()
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180762714;
  if ( dword_180762714 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"PPIAppLaunchHwndCheck",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    dword_180762714 = 2;
    goto LABEL_7;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_180762714 = 1;
    return result;
  }
  dword_180762714 = 2;
  return 0LL;
}
