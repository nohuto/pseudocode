/*
 * XREFs of sub_1803861A4 @ 0x1803861A4
 * Callers:
 *     sub_1803851A0 @ 0x1803851A0 (sub_1803851A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 */

__int64 __fastcall sub_1803861A4(__int64 a1, _QWORD *a2, const wchar_t **a3, _QWORD *a4, LARGE_INTEGER *a5)
{
  int v9; // esi
  int v10; // eax
  bool v11; // r15
  const wchar_t *v12; // rax
  int v13; // eax
  bool v14; // zf
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  LARGE_INTEGER v19; // rax
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  int v22; // [rsp+30h] [rbp-30h]
  LARGE_INTEGER v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]

  *a4 = L"none";
  v23.QuadPart = 0LL;
  v24 = 0LL;
  v9 = 0;
  v25 = 0LL;
  a5->QuadPart = 0LL;
  v10 = *(_DWORD *)(a1 + 132);
  v11 = (unsigned int)(*(_DWORD *)(a1 + 124) - 1) <= 1;
  if ( v10 == 1 )
  {
    v12 = L"TileWide310x150Image";
    if ( !*(_BYTE *)(a1 + 355) )
      v12 = L"DesktopTileWide310x150Image";
    *a3 = v12;
    v22 = 13;
    v21 = xmmword_18063C8A8;
    sub_1800C57DC((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v13 = sub_1800F8508(a2, &v21, &v23);
    v14 = (*(_BYTE *)(a1 + 136) & 0x20) == 0;
LABEL_23:
    v9 = v13;
LABEL_24:
    if ( !v14 || v11 )
      *a4 = L"name";
    goto LABEL_27;
  }
  if ( v10 == 2 )
  {
    v15 = L"TileSquare310x310Image";
    if ( !*(_BYTE *)(a1 + 355) )
      v15 = L"DesktopTileSquare310x310Image";
    *a3 = v15;
    v22 = 19;
    v21 = xmmword_18063C890;
    sub_1800C57DC((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v9 = sub_1800F8508(a2, &v21, &v23);
    if ( v9 < 0 || !v23.QuadPart || !*(_WORD *)v23.QuadPart )
    {
      *a3 = L"TileSquare310x310NoAssetFallback";
      *a4 = L"name";
      v21 = xmmword_18063C8C0;
      v22 = 12;
      sub_1800C57DC((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v9 = sub_1800F8508(a2, &v21, &v23);
      goto LABEL_27;
    }
    v14 = *(_BYTE *)(a1 + 136) >= 0;
    goto LABEL_24;
  }
  if ( v10 != 3 )
  {
    v18 = L"TileSquare150x150Image";
    if ( !*(_BYTE *)(a1 + 355) )
      v18 = L"DesktopTileSquare150x150Image";
    *a3 = v18;
    v22 = 12;
    v21 = xmmword_18063C8C0;
    sub_1800C57DC((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v13 = sub_1800F8508(a2, &v21, &v23);
    v14 = (*(_BYTE *)(a1 + 136) & 1) == 0;
    goto LABEL_23;
  }
  v22 = 20;
  v21 = xmmword_18063C878;
  sub_1800C57DC((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)sub_1800F8508(a2, &v21, &v23) < 0 )
  {
    v22 = 12;
    v21 = xmmword_18063C8C0;
    sub_1800C57DC((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v9 = sub_1800F8508(a2, &v21, &v23);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E847C(v16, &stru_1806599C0, *(const wchar_t **)(a1 + 24));
  }
  v17 = L"TileSquare70x70Image";
  if ( !*(_BYTE *)(a1 + 355) )
    v17 = L"DesktopTileSquare70x70Image";
  *a3 = v17;
  *a4 = L"none";
LABEL_27:
  if ( v9 >= 0 )
  {
    v19 = v23;
    v23.QuadPart = 0LL;
    v25 = 0LL;
    v24 = 0LL;
    *a5 = v19;
  }
  sub_1800C57DC((__int64)&v23);
  return (unsigned int)v9;
}
