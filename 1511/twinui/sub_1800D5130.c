/*
 * XREFs of sub_1800D5130 @ 0x1800D5130
 * Callers:
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 * Callees:
 *     sub_18003B4CC @ 0x18003B4CC (sub_18003B4CC.c)
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180159FBC @ 0x180159FBC (sub_180159FBC.c)
 *     sub_18015A094 @ 0x18015A094 (sub_18015A094.c)
 */

LRESULT __fastcall sub_1800D5130(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  IRawElementProviderSimple **v12; // rsi
  __int64 v13; // r9
  int v14; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( a3 != 16 )
  {
    if ( a3 == 33 )
      return 3LL;
    if ( a3 == 61 )
    {
      if ( lParam == -25 )
      {
        v12 = (IRawElementProviderSimple **)(a1 + 88);
        if ( *(_QWORD *)(a1 + 88) )
          return UiaReturnRawElementProvider(*(HWND *)(a1 + 8), a4, -25LL, *v12);
        sub_180134398(a1 + 88);
        v14 = sub_18003B4CC(*(_QWORD *)(a1 + 8), (__int64)L"TabletModeCoverWindow", 0LL, v13, v12);
        if ( v14 < 0 )
          sub_180145174(retaddr, 206LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v14);
        if ( *v12 )
          return UiaReturnRawElementProvider(*(HWND *)(a1 + 8), a4, -25LL, *v12);
      }
      return DefWindowProcW(a2, a3, a4, lParam);
    }
    if ( a3 != 513 )
    {
      if ( a3 == 514 )
        goto LABEL_24;
      if ( a3 != 582 )
      {
        if ( a3 != 583 )
        {
          if ( a3 == 1025 )
          {
            sub_1800D53B8(a1 - 80);
            return v5;
          }
          if ( a3 == 32769 && (a4 & 1) != 0 )
            sub_18015A094(a1 - 80);
          return DefWindowProcW(a2, a3, a4, lParam);
        }
LABEL_24:
        sub_180159FBC(a1 - 80);
        return v5;
      }
    }
    *(_BYTE *)(a1 + 124) = 1;
  }
  return v5;
}
