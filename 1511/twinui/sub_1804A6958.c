/*
 * XREFs of sub_1804A6958 @ 0x1804A6958
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804A4238 @ 0x1804A4238 (sub_1804A4238.c)
 *     sub_1804A6190 @ 0x1804A6190 (sub_1804A6190.c)
 */

__int64 __fastcall sub_1804A6958(__int64 a1, COLORREF a2, COLORREF a3)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // r10d
  int v9; // eax
  unsigned int v10; // r9d
  __int64 v12; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+20h] [rbp-50h]
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-48h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-24h] BYREF
  wchar_t Buffer; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+52h] [rbp-1Eh]
  int v22; // [rsp+5Ah] [rbp-16h]
  __int16 v23; // [rsp+5Eh] [rbp-12h]

  sub_1804A4238(a1, a2, dword_1807593E0, 0xFFFFFFFF, 0xFFFFFFFF, &v18, &v17);
  sub_1804A4238(v6, a3, dword_180759980, 0xFFFFFFFF, 0xFFFFFFFF, &v16, &v19);
  WinSqmIncrementDWORD(0LL, 10397LL, 1LL);
  v21 = 0LL;
  v22 = 0;
  v7 = 0;
  v23 = 0;
  LODWORD(v14) = BYTE2(a2);
  LODWORD(v12) = BYTE1(a2);
  Buffer = 0;
  if ( (int)sub_18005C208(&Buffer, 8LL, L"#%02lx%02lx%02lx", (unsigned __int8)a2, v12, v14) >= 0 )
  {
    WinSqmSetString(0LL, 11714LL, &Buffer);
    LODWORD(v15) = BYTE2(a3);
    LODWORD(v13) = BYTE1(a3);
    if ( (int)sub_18005C208(&Buffer, 8LL, L"#%02lx%02lx%02lx", (unsigned __int8)a3, v13, v15) >= 0 )
      WinSqmSetString(0LL, 11715LL, &Buffer);
  }
  v8 = v18;
  v9 = v17;
  v10 = v16;
  if ( *(_DWORD *)(a1 + 100) != v18
    || *(_DWORD *)(a1 + 120) != v17
    || *(_DWORD *)(a1 + 104) != v16
    || *(_DWORD *)(a1 + 124) != v19 )
  {
    *(_DWORD *)(a1 + 136) = v19;
    *(_DWORD *)(a1 + 108) = v8;
    *(_DWORD *)(a1 + 132) = v9;
    *(_DWORD *)(a1 + 112) = v10;
    *(_BYTE *)(a1 + 47) = 1;
    *(_WORD *)(a1 + 54) = 257;
    return (unsigned int)sub_1804A6190(a1, a2, a3);
  }
  return v7;
}
