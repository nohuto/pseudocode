/*
 * XREFs of sub_1805A1E94 @ 0x1805A1E94
 * Callers:
 *     sub_1803039B0 @ 0x1803039B0 (sub_1803039B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_1805A1988 @ 0x1805A1988 (sub_1805A1988.c)
 */

__int64 __fastcall sub_1805A1E94(unsigned int *a1, DWORD a2)
{
  LARGE_INTEGER *v4; // rax
  LPVOID *v5; // rdi
  int v6; // ebx

  v4 = (LARGE_INTEGER *)CoTaskMemAlloc(0x10uLL);
  v5 = (LPVOID *)v4;
  if ( v4 )
  {
    v4[1].LowPart = a2;
    v6 = sub_1805513D4(a1, (__int64)&xmmword_1805F5DD8, v4);
    if ( v6 >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659DC0);
      if ( SHCreateThread(sub_1805A1FB0, v5, 0xCu, 0LL) )
      {
        return 0;
      }
      else
      {
        v6 = sub_1800B1F90();
        if ( v6 < 0 )
          sub_1805A1988(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
