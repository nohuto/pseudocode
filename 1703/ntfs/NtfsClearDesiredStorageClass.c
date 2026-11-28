/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1C003C8D8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C020C59C (NtOfsCloseAttribute.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  unsigned __int32 v7; // [rsp+40h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( !*(_BYTE *)(a2 + 216) )
    goto LABEL_2;
  RtlInitUnicodeString(&DestinationString, DscAttrName);
  v4 = NtOfsCreateAttributeEx(a1, a2, &DestinationString, 256, 2, 1, (__int64)&v9);
  v7 = v4;
  if ( v4 == -1073741772 )
  {
    *(_BYTE *)(a2 + 216) = 0;
LABEL_2:
    v7 = 0;
    goto LABEL_7;
  }
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, v9);
    NtOfsMarkFileModified(a1, a2, v5, 0x1000000LL);
    *(_BYTE *)(a2 + 216) = 0;
  }
LABEL_7:
  if ( v9 )
    NtOfsCloseAttribute(a1);
  if ( NtfsStatusDebugFlags && v7 )
    NtfsStatusTraceAndDebugInternal(0LL, v7, 4456782LL);
  return v7;
}
