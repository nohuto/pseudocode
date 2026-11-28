/*
 * XREFs of NtfsIsFatNameValid @ 0x1C0140484
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F1F90 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

bool __fastcall NtfsIsFatNameValid(__int64 a1, const UNICODE_STRING *a2)
{
  bool result; // al
  USHORT Length; // dx
  int v6; // eax
  char v7; // bl
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // cx
  WCHAR v10; // r8
  WCHAR v11; // r8
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  ANSI_STRING DbcsName; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  Length = a2->Length;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( Length <= 0x18u )
  {
    v6 = *(_DWORD *)(a1 + 6676);
    v7 = 0;
    v8 = Length >> 1;
    v9 = 0;
    if ( (v6 & 1) != 0 )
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
      return (*(_BYTE *)(a1 + 6676) & 2) != 0;
    DbcsName = DestinationString;
    if ( FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) )
      return 1;
    return v7;
  }
  return result;
}
