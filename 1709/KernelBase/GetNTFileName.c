/*
 * XREFs of GetNTFileName @ 0x1800C1B94
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18000CBD0 (GetSystemWindowsDirectoryW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall GetNTFileName(char *a1, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rax
  WCHAR *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  WCHAR *v8; // rax
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // r10
  WCHAR v13; // cx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE )
    return 122LL;
  v4 = 512LL;
  v5 = Buffer;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 0;
  v7 = v4 ? 512 - v4 : 0LL;
  if ( !v4 )
    return 122LL;
  v8 = &Buffer[v7];
  v9 = 0;
  v10 = 512 - v7;
  if ( v7 == 512 )
    goto LABEL_16;
  v11 = 2147483646LL;
  v12 = (char *)((char *)L"\\Globalization\\" - (char *)v8);
  while ( v11 )
  {
    v13 = *(WCHAR *)((char *)v8 + (_QWORD)v12);
    if ( !v13 )
      break;
    *v8 = v13;
    --v11;
    ++v8;
    if ( !--v10 )
      goto LABEL_16;
  }
  if ( !v10 )
  {
LABEL_16:
    --v8;
    v9 = -2147024774;
  }
  *v8 = 0;
  if ( v9 < 0 || (int)StringCchCatW(Buffer, 512LL, a1) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  if ( !RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) )
    return 2;
  return v6;
}
