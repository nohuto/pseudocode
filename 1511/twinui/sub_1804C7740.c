/*
 * XREFs of sub_1804C7740 @ 0x1804C7740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 __fastcall sub_1804C7740(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        LPCWCH lpString1)
{
  int v15; // r15d
  const wchar_t *v16; // rdx
  int v17; // r8d
  _DWORD v19[40]; // [rsp+38h] [rbp-C9h] BYREF
  _BYTE v20[16]; // [rsp+D8h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+E8h] [rbp-19h] BYREF

  v15 = 4;
  if ( CompareStringOrdinal(lpString1, -1, L"Multimedia.DMR", -1, 0) == 2 )
    v15 = 0;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Audio", -1, 0) == 2 )
    v15 = 1;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Image", -1, 0) == 2 )
    v15 = 2;
  v19[2] = a2;
  v19[6] = a3;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Video", -1, 0) == 2 )
    v15 = 3;
  v19[0] = 16;
  v19[1] = 1;
  v19[4] = 16;
  v19[10] = a4 != 0;
  v19[14] = a5;
  v19[5] = 1;
  v19[18] = a6 != 0;
  v19[8] = 16;
  v19[22] = a7 != 0;
  v19[9] = 1;
  v19[12] = 16;
  v19[13] = 1;
  v19[16] = 16;
  v19[17] = 1;
  v19[20] = 16;
  v19[21] = 1;
  v19[24] = 16;
  v19[26] = a8 != 0;
  v19[25] = 1;
  v19[30] = a9 != 0;
  v19[28] = 16;
  v19[29] = 1;
  v19[32] = 16;
  v19[33] = 1;
  v19[36] = 16;
  v19[37] = 1;
  v16 = *(const wchar_t **)(a1 + 24);
  v19[34] = a10 != 0;
  v19[38] = v15;
  sub_1801F2170((__int64)v20, v16);
  sub_1801F2170((__int64)v21, *(const wchar_t **)(a1 + 48));
  WinSqmAddToStreamEx(0LL, 12349LL, 12LL, v19, v17);
  return 0LL;
}
