/*
 * XREFs of sub_1805D73D0 @ 0x1805D73D0
 * Callers:
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 * Callees:
 *     sub_180144568 @ 0x180144568 (sub_180144568.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805D73D0(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC a5,
        int a6,
        int a7,
        const WCHAR *a8,
        int a9,
        int a10,
        __int64 a11,
        tagRECT *a12,
        tagRECT *a13)
{
  int v14; // ebx
  __int64 result; // rax
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D8h]
  DTTOPTS v21; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int128 v22; // [rsp+C0h] [rbp-48h] BYREF

  v14 = 0;
  v22 = 0uLL;
  if ( a12 )
    v22 = (unsigned __int128)*a12;
  memset(&v21, 0, sizeof(v21));
  v21.dwSize = 72;
  if ( a11 )
    v14 = *(_DWORD *)(a11 + 4);
  LODWORD(v20) = a7;
  v21.dwFlags = v14 | 0x200;
  result = sub_180144568(a1, a2, a3, a4, a5, v19, v20, a8, a9, a10 | 0x400u, (LPRECT)&v22, &v21);
  *a13 = (tagRECT)v22;
  return result;
}
