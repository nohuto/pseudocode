/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C0040ECC
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0041018 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0040D6C (NtfsClearDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C021B30C (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  int Attribute; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, 1, 1, (__int64)&v10);
    if ( Attribute >= 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1, v10, 8LL);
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
    Attribute = NtfsClearDesiredStorageClass(a1, a2);
  }
  if ( v10 )
    NtOfsCloseAttribute(a1);
  if ( (_BYTE)NtfsStatusDebugFlags && Attribute )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, 4456700LL);
  return (unsigned int)Attribute;
}
