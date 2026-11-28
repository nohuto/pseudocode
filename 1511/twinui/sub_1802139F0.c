/*
 * XREFs of sub_1802139F0 @ 0x1802139F0
 * Callers:
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020863C @ 0x18020863C (sub_18020863C.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802139F0(__int64 a1, char a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  unsigned int v5; // ebx
  const wchar_t *v6; // r9
  volatile signed __int32 *v7; // r8
  _QWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  LARGE_INTEGER v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]
  volatile signed __int32 *v15; // [rsp+A8h] [rbp+28h] BYREF

  v9[1] = -2LL;
  v15 = 0LL;
  if ( a2 )
  {
    v9[0] = 0LL;
    if ( (int)sub_18020E2C0((__int64)v9, a3, 8u) >= 0 )
    {
      v12.QuadPart = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v10 = xmmword_18063D3B8;
      v11 = 100;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)sub_1800F8508(v9, &v10, &v12) >= 0 && v12.QuadPart && *(_WORD *)v12.QuadPart )
      {
        sub_1800B27BC(&v15);
        sub_18020863C(&v15, &v12, (_QWORD *)(a1 + 16));
      }
      sub_1800C57DC((__int64)&v12);
    }
    sub_18004DAB0(v9);
  }
  else if ( (unsigned int)sub_18054BB28(a3) )
  {
    v5 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, 0x2CFFu);
    goto LABEL_16;
  }
  v6 = L"OpenWithSetDefaultOn";
  if ( *(_BYTE *)(a1 + 58) )
    v6 = 0LL;
  v7 = v15;
  if ( !v15 )
    v7 = *(volatile signed __int32 **)(a1 + 16);
  v5 = sub_180213B90(a1, a3, v7, v6, L"Unknown", 0LL);
LABEL_16:
  sub_1800B27BC(&v15);
  return v5;
}
