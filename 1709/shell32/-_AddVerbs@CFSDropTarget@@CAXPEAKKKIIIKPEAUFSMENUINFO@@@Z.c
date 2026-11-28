/*
 * XREFs of ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1803BA33C
 * Callers:
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18018C110 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1803BB850 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1803BB910 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1803BB9B0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CFSDropTarget::_AddVerbs(
        unsigned int *a1,
        int a2,
        int a3,
        UINT a4,
        UINT a5,
        UINT a6,
        unsigned int a7,
        struct FSMENUINFO *a8)
{
  UINT v8; // r15d
  UINT v13; // edx
  UINT v14; // eax
  HMENU v15; // rcx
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
    *(_QWORD *)&mi.fMask = 51LL;
    mi.dwTypeData = Buffer;
    if ( (a2 & 1) != 0 && (*(_BYTE *)a1 & 1) == 0 )
    {
      LoadStringW(g_hinst, a4 + 29696, Buffer, 128);
      v13 = *((_DWORD *)a8 + 2);
      v14 = 0;
      mi.wID = a4;
      mi.dwItemData = 1LL;
      if ( a3 == 1 )
        v14 = 4096;
      v15 = *(HMENU *)a8;
      mi.fState = v14;
      InsertMenuItemW(v15, v13, 1, &mi);
      ++*((_DWORD *)a8 + 2);
      ++*((_DWORD *)a8 + 3);
      ++*((_DWORD *)a8 + 4);
    }
    if ( (a2 & 2) != 0 && (*(_BYTE *)a1 & 2) == 0 )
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
    if ( (a2 & 4) != 0 && (*(_BYTE *)a1 & 4) == 0 )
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
