/*
 * XREFs of sub_180535FC8 @ 0x180535FC8
 * Callers:
 *     sub_180534CC4 @ 0x180534CC4 (sub_180534CC4.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 */

__int64 __fastcall sub_180535FC8(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        RECT *lprcSrc,
        RECT *a7,
        __int64 a8,
        int a9)
{
  __int128 v10; // xmm0
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+24h] [rbp-14h]
  int v14; // [rsp+2Ch] [rbp-Ch]

  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 64) = a3;
  sub_1800C08C0((__int64 *)(a1 + 40), a4);
  *(_DWORD *)(a1 + 68) = a5;
  *(_DWORD *)(a1 + 72) = a9;
  *(_QWORD *)(a1 + 168) = a8;
  if ( lprcSrc )
  {
    CopyRect((LPRECT)(a1 + 76), lprcSrc);
    v10 = *(_OWORD *)(a1 + 76);
    *(_OWORD *)(a1 + 124) = v10;
    *(_OWORD *)(a1 + 108) = v10;
  }
  if ( a7 )
    CopyRect((LPRECT)(a1 + 92), a7);
  pvParam = 16;
  v13 = 0LL;
  v14 = 0;
  SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
  *(_BYTE *)(a1 + 156) = v13 & 1;
  return 0LL;
}
