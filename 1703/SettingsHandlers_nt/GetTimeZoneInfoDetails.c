/*
 * XREFs of GetTimeZoneInfoDetails @ 0x180235BC0
 * Callers:
 *     GetTimeZoneInfo @ 0x1802362EC (GetTimeZoneInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     GetDWordRegValue @ 0x1802358B0 (GetDWordRegValue.c)
 *     GetRTZI @ 0x180237D44 (GetRTZI.c)
 */

__int64 __fastcall GetTimeZoneInfoDetails(HKEY a1, _DWORD *a2)
{
  int v4; // ebx
  int RTZI; // esi
  BYTE v7[8]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v8[12]; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  RTZI = GetRTZI(a1, L"TZI", v8);
  if ( RTZI >= 0 )
  {
    *a2 = v8[0];
    a2[1] = 0;
    if ( GetDWordRegValue(a1, (const WCHAR *)L"IsObsolete", v7) )
      a2[1] = *(_DWORD *)v7 != 0;
    a2[2] = 0;
    if ( GetDWordRegValue(a1, (const WCHAR *)L"IsCustom", v7) )
    {
      LOBYTE(v4) = *(_DWORD *)v7 != 0;
      a2[2] = v4;
    }
  }
  return (unsigned int)RTZI;
}
