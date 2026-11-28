/*
 * XREFs of NtfsIsFatNameValid @ 0x1C0102694
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

bool __fastcall NtfsIsFatNameValid(__int64 a1, const UNICODE_STRING *a2)
{
  bool result; // al
  char v3; // bl
  USHORT Length; // dx
  int v7; // eax
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // cx
  WCHAR v10; // r8
  WCHAR v11; // r8
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  ANSI_STRING DbcsName; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v3 = 0;
  DestinationString.Length = 0;
  Length = a2->Length;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  if ( Length <= 0x18u )
  {
    v7 = *(_DWORD *)(a1 + 6684);
    v8 = Length >> 1;
    v9 = 0;
    if ( (v7 & 1) != 0 )
    {
      if ( v8 )
      {
        do
        {
          v11 = a2->Buffer[v9];
          if ( (unsigned __int16)v11 <= 0x20u || v11 == 124 )
            return 0;
        }
        while ( ++v9 < v8 );
      }
    }
    else if ( v8 )
    {
      do
      {
        v10 = a2->Buffer[v9];
        if ( (unsigned __int16)(v10 - 33) > 0x5Du || v10 == 124 )
          return 0;
      }
      while ( ++v9 < v8 );
    }
    DestinationString.MaximumLength = 24;
    DestinationString.Buffer = &v14;
    if ( RtlUnicodeStringToCountedOemString(&DestinationString, a2, 0) < 0 )
      return (*(_BYTE *)(a1 + 6684) & 2) != 0;
    DbcsName = DestinationString;
    if ( FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) )
      return 1;
    return v3;
  }
  return result;
}
