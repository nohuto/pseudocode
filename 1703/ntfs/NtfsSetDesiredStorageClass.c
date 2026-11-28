/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C003CA5C
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C003CBC0 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C003C8D8 (NtfsClearDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C020C59C (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  signed __int32 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    RtlInitUnicodeString(&DestinationString, DscAttrName);
    v9 = NtOfsCreateAttributeEx(a1, a2, &DestinationString, 256, 1, 1, (__int64)&v10);
    if ( v9 >= 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 216) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 220) = *(_DWORD *)(a3 + 4);
      NtOfsFlushAttribute(a1, v6, 0LL);
      if ( *(_BYTE *)(a1 + 24) )
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000LL);
    }
  }
  else
  {
    v9 = NtfsClearDesiredStorageClass(a1, a2);
  }
  if ( v10 )
    NtOfsCloseAttribute(a1);
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 4456703LL);
  return (unsigned int)v9;
}
