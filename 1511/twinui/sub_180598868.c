/*
 * XREFs of sub_180598868 @ 0x180598868
 * Callers:
 *     sub_1804BBECC @ 0x1804BBECC (sub_1804BBECC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180597874 @ 0x180597874 (sub_180597874.c)
 *     sub_180599770 @ 0x180599770 (sub_180599770.c)
 */

__int64 __fastcall sub_180598868(__int64 a1, __int64 *a2)
{
  HWND v3; // r8
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  unknown_libname_1(&ho);
  v4 = sub_180599770(v3);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v4 = sub_180597874(&v7, (__int64)&ho);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
    sub_180008184(&v7);
  }
  if ( ho )
    DeleteObject(ho);
  return (unsigned int)v4;
}
