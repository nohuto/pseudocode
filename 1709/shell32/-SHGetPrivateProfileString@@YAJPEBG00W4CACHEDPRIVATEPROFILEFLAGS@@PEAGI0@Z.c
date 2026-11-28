/*
 * XREFs of ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1802ECCB0
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802EC990 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1802ECBB0 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1803FD258 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1800AB148 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfile@@@Z @ 0x1802ECD4C (-SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfi.c)
 */

__int64 __fastcall SHGetPrivateProfileString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  v10 = SHGetCachedPrivateProfile(a7, 0, &v12);
  if ( v10 >= 0 )
  {
    v10 = SHGetPrivateProfileStringEx(a1, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
