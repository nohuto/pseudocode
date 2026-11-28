/*
 * XREFs of PathGetPathDisplayNameAlloc @ 0x180283238
 * Callers:
 *     PathGetPathDisplayName @ 0x1802831D0 (PathGetPathDisplayName.c)
 *     ?_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427AC0 (-_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagP.c)
 *     ?_GetItemPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427E30 (-_GetItemPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180227444 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall PathGetPathDisplayNameAlloc(const WCHAR *a1, _QWORD *a2)
{
  int v4; // ebx
  LPWSTR FileNameW; // rbx
  HINSTANCE v6; // rcx
  int v7; // eax
  __int64 v9[3]; // [rsp+20h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-11h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-9h] BYREF

  *a2 = 0LL;
  v4 = SHStrDupW(a1, &ppwsz);
  if ( v4 >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    FileNameW = PathFindFileNameW(ppwsz);
    if ( FileNameW <= ppwsz )
      goto LABEL_7;
    do
    {
      if ( *FileNameW == 92 )
        break;
      --FileNameW;
    }
    while ( FileNameW > ppwsz );
    if ( FileNameW <= ppwsz )
    {
LABEL_7:
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v9, (__int64)a1);
    }
    else
    {
      v6 = g_hinst;
      *FileNameW = 0;
      LoadStringW(v6, 0x79B2u, Buffer, 32);
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v9,
             (__int64)Buffer,
             FileNameW + 1,
             ppwsz);
    }
    v4 = v7;
    if ( v7 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v9,
             a2);
    CoTaskMemFree(ppwsz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  }
  return (unsigned int)v4;
}
