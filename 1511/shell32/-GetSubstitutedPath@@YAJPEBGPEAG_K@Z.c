/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800AF858
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AF80C (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubstitutedPath(char *a1, unsigned __int16 *a2)
{
  WCHAR *v2; // rax
  __int64 v3; // rdx
  signed __int64 v4; // r9
  __int64 v5; // r8
  WCHAR v6; // cx
  unsigned int v7; // ebx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v2 = DeviceName;
  v3 = 3LL;
  v4 = a1 - (char *)DeviceName;
  do
  {
    v5 = v3 - 1;
    if ( v3 == 1 )
      break;
    v6 = *(WCHAR *)((char *)v2 + v4);
    if ( !v6 )
      break;
    *v2 = v6;
    --v3;
    ++v2;
  }
  while ( v5 );
  if ( !v3 )
    --v2;
  *v2 = 0;
  v7 = 1;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
    return StrCmpNCW(TargetPath, L"\\??\\", 4) != 0;
  return v7;
}
