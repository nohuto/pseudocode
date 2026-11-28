/*
 * XREFs of CDefFolderMenu_CreateEx @ 0x1801FFAA8
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017C530 (-CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180082CA0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CDefFolderMenu_CreateEx(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        int a7,
        int a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-41h] BYREF
  __int128 v11; // [rsp+70h] [rbp+Fh] BYREF

  pdcm.pcmcb = a6;
  pdcm.pidlFolder = 0LL;
  pdcm.cidl = 0;
  pdcm.apidl = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.hwnd = a2;
  pdcm.psf = a5;
  pdcm.aKeys = (const HKEY *)&v11;
  v11 = 0LL;
  pdcm.cKeys = 2;
  return SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
}
