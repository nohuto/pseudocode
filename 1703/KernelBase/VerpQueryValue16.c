/*
 * XREFs of VerpQueryValue16 @ 0x1800AB520
 * Callers:
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     VerpCheckBlock16 @ 0x1800AB4AC (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const char *a1, const WCHAR *a2, _QWORD *a3, int *a4, int a5)
{
  __int64 v5; // r14
  const WCHAR *Buffer; // rbx
  BOOL v8; // r13d
  NTSTATUS v9; // eax
  DWORD v10; // ecx
  const char *v11; // rdi
  int v12; // ebx
  const char *v14; // rsi
  const WCHAR *v15; // r15
  int v16; // r15d
  int v17; // ebx
  CHAR *v18; // rsi
  __int64 v19; // rsi
  int v20; // edx
  const CHAR *lpString1; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = a2;
  v8 = 0;
  if ( a5 )
  {
    if ( *a2 && CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) != 2 )
      v8 = CompareStringW(
             0x7Fu,
             1u,
             Buffer,
             -1,
             (PCNZWCH)"\\\x00V\x00a\x00r\x00F\x00i\x00l\x00e\x00I\x00n\x00f\x00o\x00\\\x00T\x00r\x00a\x00n\x00s\x00l\x00a\x00t\x00i\x00o\x00n",
             -1) != 2;
    RtlInitUnicodeString(&DestinationString, Buffer);
    v9 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v9 < 0 )
    {
      v10 = v9;
LABEL_13:
      SetLastError_0(v10);
      return 0LL;
    }
    Buffer = (const WCHAR *)AnsiString.Buffer;
  }
  v11 = a1;
  if ( (unsigned __int16)(*(_WORD *)a1 - 6) > 0x7FFAu )
  {
    v12 = 13;
LABEL_10:
    if ( a5 )
      RtlFreeAnsiString(&AnsiString);
    v10 = v12;
    goto LABEL_13;
  }
LABEL_15:
  while ( *(_BYTE *)Buffer == 92 )
    Buffer = (const WCHAR *)((char *)Buffer + 1);
  v14 = VerpCheckBlock16(v11, *(unsigned __int16 *)v11);
  if ( !v14 )
  {
LABEL_43:
    v12 = 1813;
    goto LABEL_10;
  }
  if ( *(_BYTE *)Buffer )
  {
    lpString1 = (const CHAR *)Buffer;
    do
    {
      if ( *(_BYTE *)Buffer == 92 )
        break;
      v15 = Buffer;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(*(_BYTE *)Buffer) )
        v15 = (const WCHAR *)((char *)Buffer + 1);
      Buffer = (const WCHAR *)((char *)v15 + 1);
      if ( !*(_BYTE *)v15 )
        Buffer = v15;
    }
    while ( *(_BYTE *)Buffer );
    v16 = (_DWORD)v11 + *(unsigned __int16 *)v11;
    while ( VerpCheckBlock16(v14, v16 - (int)v14) )
    {
      if ( CompareStringA(0x7Fu, 1u, lpString1, (_DWORD)Buffer - (_DWORD)lpString1, v14 + 4, -1) == 2 )
      {
        v11 = v14;
        goto LABEL_15;
      }
      v14 += (*(unsigned __int16 *)v14 + 3LL) & 0xFFFFFFFCLL;
    }
    goto LABEL_43;
  }
  v17 = *((unsigned __int16 *)v11 + 1);
  do
    ++v5;
  while ( v11[v5 + 4] );
  v18 = (CHAR *)&v11[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = v18;
  if ( !v17 )
    v18 = (CHAR *)&v11[v5 + 4];
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      if ( !v17 )
      {
        LOWORD(v17) = 1;
        v18 -= 2;
      }
      AnsiString.Buffer = v18;
      v19 = (unsigned int)((_DWORD)v18 - (_DWORD)a1);
      AnsiString.MaximumLength = v17;
      v20 = *(unsigned __int16 *)a1;
      AnsiString.Length = v17 - 1;
      DestinationString.MaximumLength = 2 * (v20 - v19);
      DestinationString.Buffer = (PWCH)&a1[2 * v19 + ((v20 + 3) & 0xFFFFFFFC)];
      RtlAnsiStringToUnicodeString(&DestinationString, &AnsiString, 0);
      v17 = (DestinationString.Length >> 1) + 1;
      *a3 = DestinationString.Buffer;
    }
  }
  if ( a4 )
    *a4 = v17;
  SetLastError_0(0);
  return 1LL;
}
