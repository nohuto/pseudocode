/*
 * XREFs of ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180179DAC
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179D00 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179EE0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179F70 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A050 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A0C0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180255310 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CFSDropTarget::_AddVerbs(
        unsigned int *a1,
        int a2,
        int a3,
        UINT a4,
        UINT a5,
        UINT a6,
        char a7,
        struct FSMENUINFO *a8)
{
  UINT v8; // r15d
  UINT v13; // eax
  HMENU v14; // rcx
  UINT v15; // edx
  UINT v16; // edx
  UINT v17; // eax
  HMENU v18; // rcx
  UINT v19; // edx
  HMENU v20; // rcx
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  v8 = 0;
  if ( a8 )
  {
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.cbSize = 80;
    mi.dwTypeData = Buffer;
    *(_QWORD *)&mi.fMask = 51LL;
    if ( (a2 & 1) != 0 && ((*(_BYTE *)a1 & 1) == 0 || (a7 & 1) != 0) )
    {
      LoadStringW(g_hinst, a4 + 29696, Buffer, 128);
      mi.wID = a4;
      mi.dwItemData = 1LL;
      v13 = 0;
      v14 = *(HMENU *)a8;
      if ( a3 == 1 )
        v13 = 4096;
      v15 = *((_DWORD *)a8 + 2);
      mi.fState = v13;
      InsertMenuItemW(v14, v15, 1, &mi);
      ++*((_DWORD *)a8 + 2);
      ++*((_DWORD *)a8 + 3);
      ++*((_DWORD *)a8 + 4);
    }
    if ( (a2 & 2) != 0 && ((*(_BYTE *)a1 & 2) == 0 || (a7 & 2) != 0) )
    {
      LoadStringW(g_hinst, a5 + 29696, Buffer, 128);
      v16 = *((_DWORD *)a8 + 3);
      v17 = 0;
      mi.wID = a5;
      mi.dwItemData = 2LL;
      if ( a3 == 2 )
        v17 = 4096;
      v18 = *(HMENU *)a8;
      mi.fState = v17;
      InsertMenuItemW(v18, v16, 1, &mi);
      ++*((_DWORD *)a8 + 3);
      ++*((_DWORD *)a8 + 4);
    }
    if ( (a2 & 4) != 0 && ((*(_BYTE *)a1 & 4) == 0 || (a7 & 4) != 0) )
    {
      LoadStringW(g_hinst, a6 + 29696, Buffer, 128);
      v19 = *((_DWORD *)a8 + 4);
      v20 = *(HMENU *)a8;
      mi.wID = a6;
      mi.dwItemData = 4LL;
      if ( a3 == 4 )
        v8 = 4096;
      mi.fState = v8;
      InsertMenuItemW(v20, v19, 1, &mi);
      ++*((_DWORD *)a8 + 4);
    }
  }
  *a1 |= a2;
}
