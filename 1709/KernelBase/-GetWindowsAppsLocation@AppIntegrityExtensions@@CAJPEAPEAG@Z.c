/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180058484
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800567F0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x180057B50 (GetPackageVolumeSisPath.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(BYTE **a1)
{
  unsigned int v1; // edi
  BYTE *v3; // rbx
  int PackageVolumeSisPath; // eax
  __int64 v5; // rax
  BYTE *v6; // rsi
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v10 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1u, &v10, 0LL);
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
  v5 = 2LL * v10;
  v11 = 0LL;
  if ( !is_mul_ok(v10, 2uLL) )
    v5 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v5, &v11);
  v6 = (BYTE *)v11;
  if ( !v11 )
  {
    PackageVolumeSisPath = -2147024882;
    goto LABEL_14;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = v6;
  v7 = GetPackageVolumeSisPath(1u, &v10, v6);
  if ( v7 )
  {
    PackageVolumeSisPath = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x248,
                             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                             (const char *)v7);
    goto LABEL_14;
  }
  v3 = 0LL;
  *a1 = v6;
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}
