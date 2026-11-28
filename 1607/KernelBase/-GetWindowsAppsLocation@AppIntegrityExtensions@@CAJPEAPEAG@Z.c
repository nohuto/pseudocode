/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180009C74
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     GetPackageVolumeSisPath @ 0x18000A600 (GetPackageVolumeSisPath.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B9420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(unsigned __int16 **a1)
{
  unsigned int v1; // edi
  unsigned __int16 *v3; // rbx
  signed int PackageVolumeSisPath; // eax
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // rsi
  unsigned int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v11 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v11, 0LL);
  if ( !PackageVolumeSisPath )
  {
    PackageVolumeSisPath = -2147418113;
LABEL_14:
    v1 = PackageVolumeSisPath;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    if ( PackageVolumeSisPath > 0 )
      PackageVolumeSisPath = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_14;
  }
  v5 = 2LL * v11;
  v12 = 0LL;
  if ( !is_mul_ok(v11, 2uLL) )
    v5 = -1LL;
  Common::GlobalHeap::Alloc(v5, &v12);
  v6 = (unsigned __int16 *)v12;
  if ( !v12 )
  {
    PackageVolumeSisPath = -2147024882;
    goto LABEL_14;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = v6;
  v7 = GetPackageVolumeSisPath(1LL, &v11, v6);
  if ( v7 )
  {
    PackageVolumeSisPath = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x23E,
                             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                             (const char *)v7,
                             v9);
    goto LABEL_14;
  }
  v3 = 0LL;
  *a1 = v6;
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}
