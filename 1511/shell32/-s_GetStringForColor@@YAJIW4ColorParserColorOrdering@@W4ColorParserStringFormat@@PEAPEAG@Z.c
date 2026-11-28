/*
 * XREFs of ?s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z @ 0x1801549D8
 * Callers:
 *     ?s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z @ 0x1801549D8 (-s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z @ 0x1801549D8 (-s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetStringForColor(unsigned int a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  int v6; // r8d
  wchar_t **v7; // rdx
  int StringForColor; // eax
  LPVOID v9; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  LPVOID v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  _QWORD *v17; // [rsp+38h] [rbp-38h]
  unsigned __int16 v18[16]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = a4;
  *a4 = 0LL;
  v14 = 0LL;
  v5 = a1;
  v15 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
LABEL_22:
      v5 = 0;
      goto LABEL_5;
    }
    if ( !a3 )
      goto LABEL_29;
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
        goto LABEL_5;
      goto LABEL_22;
    }
LABEL_25:
    v5 = BYTE2(a1) | (BYTE1(a1) << 8) | ((v5 | 0xFFFFFF00) << 16);
    goto LABEL_5;
  }
  if ( !a3 )
  {
    LOBYTE(v5) = a1;
    goto LABEL_25;
  }
  if ( a3 <= 0 || a3 > 2 )
    goto LABEL_22;
LABEL_5:
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        v11 = -2147024809;
        goto LABEL_13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)s_GetStringForColor(v5, a2, 1LL, &v14) >= 0 )
        goto LABEL_12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      StringForColor = s_GetStringForColor(v5, a2, 0LL, &v14);
      v11 = StringForColor;
      if ( StringForColor >= 0 )
        goto LABEL_12;
      v12 = 338LL;
    }
    else
    {
      v7 = &off_180617C90;
      while ( *((_DWORD *)v7 + 2) != v5 )
      {
        v7 += 2;
        if ( v7 == (wchar_t **)&unk_180618580 )
        {
          v11 = -2147024809;
          v12 = 330LL;
          v13 = 2147942487LL;
          goto LABEL_34;
        }
      }
      StringForColor = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v14,
                         (__int64)*v7,
                         0xFFFFFFFFFFFFFFFFuLL);
      v11 = StringForColor;
      if ( StringForColor >= 0 )
        goto LABEL_12;
      v12 = 325LL;
    }
    goto LABEL_33;
  }
LABEL_29:
  StringForColor = StringCchPrintfW(v18, 16LL, L"#%08X", v5, v14, v15, v16);
  v11 = StringForColor;
  if ( StringForColor >= 0 )
  {
    StringForColor = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &v14,
                       (__int64)v18,
                       0xFFFFFFFFFFFFFFFFuLL);
    v11 = StringForColor;
    if ( StringForColor >= 0 )
    {
LABEL_12:
      v9 = v14;
      v11 = 0;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *v17 = v9;
      goto LABEL_13;
    }
    v12 = 315LL;
  }
  else
  {
    v12 = 314LL;
  }
LABEL_33:
  v13 = (unsigned int)StringForColor;
LABEL_34:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\lib\\colorparser\\colorparser.cpp",
    (const char *)v13);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v11;
}
