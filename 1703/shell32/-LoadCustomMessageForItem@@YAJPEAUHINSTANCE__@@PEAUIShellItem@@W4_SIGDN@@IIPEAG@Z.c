/*
 * XREFs of ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18045D5AC
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18045EE00 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18045FA40 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x180460194 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804616C0 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     CommitLibraryChanges @ 0x180462EE0 (CommitLibraryChanges.c)
 *     LaunchCFDForLibrary @ 0x180463AD8 (LaunchCFDForLibrary.c)
 *     LibraryAddLocations @ 0x180463E18 (LibraryAddLocations.c)
 *     ShowUnindexableLocationDialog @ 0x1804646C0 (ShowUnindexableLocationDialog.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180464ED0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A75B8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall LoadCustomMessageForItem(
        HINSTANCE a1,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  HINSTANCE v6; // r15
  int v10; // ebx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdi
  int v13; // eax
  unsigned __int16 v15; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  _QWORD v20[3]; // [rsp+58h] [rbp-28h] BYREF

  v6 = g_hinst;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, __int64 *))a2->lpVtbl->GetDisplayName)(a2, a3, &v17);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    memset(v20, 0, sizeof(v20));
    v10 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(v6, a4, v11, (const unsigned __int16 **)&v16, &v15) )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v20,
              (__int64)v16,
              v15);
      v12 = (const unsigned __int16 *)v20[0];
      v10 = v13;
    }
    if ( v10 >= 0 )
      v10 = StringCchPrintfW(a6, 260LL, v12, v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v10;
}
