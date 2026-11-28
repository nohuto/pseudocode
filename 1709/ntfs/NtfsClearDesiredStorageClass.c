/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1C0040D6C
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C021B30C (NtOfsCloseAttribute.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  int Attribute; // eax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 216) )
    goto LABEL_2;
  Attribute = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)&v8);
  v7 = Attribute;
  if ( Attribute == -1073741772 )
  {
    *(_BYTE *)(a2 + 216) = 0;
LABEL_2:
    v7 = 0;
    goto LABEL_7;
  }
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a1);
    NtOfsMarkFileModified(a1, a2, v5, 0x1000000LL);
    *(_BYTE *)(a2 + 216) = 0;
  }
LABEL_7:
  if ( v8 )
    NtOfsCloseAttribute(a1);
  if ( (_BYTE)NtfsStatusDebugFlags && v7 )
    NtfsStatusTraceAndDebugInternal(0LL, v7, 4456776LL);
  return v7;
}
