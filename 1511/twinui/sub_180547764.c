/*
 * XREFs of sub_180547764 @ 0x180547764
 * Callers:
 *     sub_180546F3C @ 0x180546F3C (sub_180546F3C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 */

__int64 sub_180547764()
{
  LPCWSTR v0; // r10
  HANDLE FileW; // rax
  signed __int32 v2; // ebx
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+18h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp+20h] BYREF

  unknown_libname_1(&hFile);
  FileW = CreateFileW(v0, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = sub_18024D84C((__int64)FileW, &hFile);
  if ( v2 < 0 )
    goto LABEL_10;
  FileSize.QuadPart = 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    v2 = 0;
    goto LABEL_5;
  }
  v2 = sub_1800B1F90();
  if ( v2 < 0 )
  {
LABEL_10:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&unk_1806D6298, v2);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( FileSize.QuadPart > 0x100000 )
  {
    v2 = -2147024673;
    goto LABEL_10;
  }
  if ( FileSize.QuadPart <= 0 )
    v2 = -2147020590;
  if ( v2 < 0 )
    goto LABEL_10;
LABEL_14:
  sub_1800B31EC(&hFile);
  return (unsigned int)v2;
}
