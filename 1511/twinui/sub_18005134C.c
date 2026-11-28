/*
 * XREFs of sub_18005134C @ 0x18005134C
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180378E24 @ 0x180378E24 (sub_180378E24.c)
 */

__int64 __fastcall sub_18005134C(const WCHAR *a1, DWORD *a2)
{
  HANDLE FileW; // rdi
  unsigned int v5; // ebx
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_1800B1F90();
  }
  else
  {
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      *a2 = FileSize.LowPart;
      if ( FileSize.QuadPart > 204800 )
      {
        v5 = -2147024673;
        if ( (unsigned __int8)sub_180378E24(a1) )
          v5 = 0;
      }
      else
      {
        v5 = 0;
        if ( FileSize.QuadPart <= 0 )
          v5 = -2147020590;
      }
    }
    else
    {
      v5 = sub_1800B1F90();
    }
    CloseHandle(FileW);
  }
  return v5;
}
