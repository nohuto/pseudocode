/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800541F8
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180028D30 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800511D0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubstitutedPath(char *a1, unsigned __int16 *a2)
{
  signed __int64 v2; // r9
  WCHAR *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  WCHAR v6; // cx
  WCHAR *v7; // rax
  unsigned int v8; // ebx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v2 = a1 - (char *)DeviceName;
  v3 = DeviceName;
  v4 = 3LL;
  do
  {
    v5 = v4 - 1;
    if ( v4 == 1 )
      break;
    v6 = *(WCHAR *)((char *)v3 + v2);
    if ( !v6 )
      break;
    *v3 = v6;
    --v4;
    ++v3;
  }
  while ( v5 );
  v7 = v3 - 1;
  if ( v4 )
    v7 = v3;
  v8 = 1;
  *v7 = 0;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
    return StrCmpNCW(TargetPath, L"\\??\\", 4) != 0;
  return v8;
}
