/*
 * XREFs of ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A9C3C
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1804A84D0 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A9FEC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFTAssocInfo::_GetExtDocIcon(CFTAssocInfo *this, const unsigned __int16 *a2, int a3, int *a4)
{
  unsigned int v7; // esi
  UINT v8; // r9d
  HICON hIcon; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v7 = -2147467259;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW_0(a2, 0x80u, &psfi, v8, ((a3 != 0) + 256) | 0x10u) )
  {
    hIcon = psfi.hIcon;
    *a4 = psfi.iIcon;
    DestroyIcon(hIcon);
    return 0;
  }
  return v7;
}
