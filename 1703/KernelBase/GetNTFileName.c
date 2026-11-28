/*
 * XREFs of GetNTFileName @ 0x1800BED28
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180007C30 (GetSystemWindowsDirectoryW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall GetNTFileName(char *a1, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rax
  WCHAR *v5; // rcx
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // r10
  WCHAR v14; // cx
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
  v7 = -2147024809;
  if ( v4 )
  {
    v7 = 0;
    v8 = 512 - v4;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v7 < 0 )
    return 122LL;
  v9 = &Buffer[v8];
  v10 = 0;
  v11 = 512 - v8;
  if ( v8 == 512 )
    goto LABEL_16;
  v12 = 2147483646LL;
  v13 = (char *)((char *)L"\\Globalization\\" - (char *)v9);
  while ( v12 )
  {
    v14 = *(WCHAR *)((char *)v9 + (_QWORD)v13);
    if ( !v14 )
      break;
    *v9 = v14;
    --v12;
    ++v9;
    if ( !--v11 )
      goto LABEL_16;
  }
  if ( !v11 )
  {
LABEL_16:
    --v9;
    v10 = -2147024774;
  }
  *v9 = 0;
  if ( v10 < 0 || (int)StringCchCatW(Buffer, 512LL, a1) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  if ( !RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) )
    return 2;
  return v6;
}
