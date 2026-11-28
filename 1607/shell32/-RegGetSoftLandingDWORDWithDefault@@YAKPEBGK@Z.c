/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x18054A17C
 * Callers:
 *     ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549C60 (-IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetSoftLandingDWORDWithDefault(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const unsigned __int16 *v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = a1;
  v4 = 4;
  v1 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          L"Supported",
          0x18u,
          0LL,
          &v3,
          &v4) )
    return (unsigned int)v3;
  return v1;
}
