/*
 * XREFs of sub_18057F398 @ 0x18057F398
 * Callers:
 *     sub_18057F458 @ 0x18057F458 (sub_18057F458.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_18057F398(__int64 a1, UINT32 *a2, BYTE **a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  LONG CurrentPackageInfo; // eax
  BYTE *v8; // rax
  UINT32 bufferLength; // [rsp+40h] [rbp+20h] BYREF
  UINT32 count; // [rsp+48h] [rbp+28h] BYREF
  BYTE *buffer; // [rsp+50h] [rbp+30h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    unknown_libname_1(&buffer);
    v5 = sub_18004A584(v6, 1, bufferLength, (void **)&buffer);
    if ( v5 >= 0 )
    {
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v5 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v5 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v5 >= 0 )
      {
        v8 = buffer;
        buffer = 0LL;
        *a3 = v8;
        *a2 = count;
      }
    }
    sub_1800E4E50((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
