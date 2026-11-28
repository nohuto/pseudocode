/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1804583B4
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180458854 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     GetVolumeFlags @ 0x1802E3928 (GetVolumeFlags.c)
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pszStr1, 0, 0x208uLL);
  GetVolumeFlags(a1, pszStr1, 0x104u);
  if ( StrCmpICW(pszStr1, L"FAT") )
    return (unsigned int)-(StrCmpICW(pszStr1, L"FAT32") == 0);
  else
    return 0xFFFFFFFFLL;
}
