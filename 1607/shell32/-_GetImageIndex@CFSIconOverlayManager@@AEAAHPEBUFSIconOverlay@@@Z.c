/*
 * XREFs of ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18001A9D4
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800FDD50 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     SHAddIconsToCache @ 0x1800298D0 (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetImageIndex(CFSIconOverlayManager *this, const struct FSIconOverlay *a2)
{
  char *v2; // rdi
  __int64 result; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-48h] BYREF
  char *v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+40h] [rbp-28h]

  v2 = (char *)a2 + 40;
  result = LookupBackIconIndex((unsigned __int16 *)a2 + 20, *((_DWORD *)a2 + 6), 2u);
  if ( (_DWORD)result == -1 )
  {
    memset_0(v5, 0, 0x38uLL);
    v7 = *((_DWORD *)a2 + 6);
    v6 = v2;
    v8 = 2;
    return SHAddIconsToCache((struct ADDICONSINFO *)v5);
  }
  return result;
}
