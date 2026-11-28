/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804CAFB8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180066340 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804C9440 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804D1204 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180555498 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CTranscodedImage::_TranscodeFile(CTranscodedImage *this, LPCWSTR pszPath, LPCWSTR pszFile)
{
  int v5; // ebx
  bool v6; // dl
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+250h] [rbp+150h] BYREF

  v5 = ParseWallpaperFilenameForAppcompat(pszPath, v10);
  if ( v5 >= 0 )
  {
    v5 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v10, (char *)pszPatha);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHCreateItemFromParsingName(pszPatha, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v5 >= 0 )
      {
        ppstm = 0LL;
        v5 = SHCreateStreamOnFileEx(pszFile, 0x1012u, 0x80u, 1, 0LL, &ppstm);
        if ( v5 >= 0 )
        {
          v5 = TranscodeImage(
                 (struct IShellItem *)ppv,
                 v6,
                 ppstm,
                 (unsigned int *)this + 367,
                 (unsigned int *)this + 368);
          if ( v5 >= 0 )
            v5 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
        }
        ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&ppstm);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
  }
  return (unsigned int)v5;
}
