/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802968A0
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180293B60 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803797B8 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     GetVersionDataFromVersionResource @ 0x1804EB948 (GetVersionDataFromVersionResource.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180298AB0 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(
        const wchar_t *pszPath,
        unsigned int dwAttributes,
        const _GUID *riid,
        void **ppv)
{
  IBindCtx *v8; // rcx
  HRESULT v9; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+30h] [rbp-288h] BYREF

  *ppv = 0LL;
  memset_0(&fd, 0, sizeof(fd));
  fd.dwFileAttributes = dwAttributes;
  v9 = _CreateFileSysBindCtx(v8, &fd, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, riid, ppv);
    pbc->Release(pbc);
  }
  return (unsigned int)v9;
}
