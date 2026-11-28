/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1803CBDF8
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x1803CC270 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     GetVolumeFlags @ 0x1802379BC (GetVolumeFlags.c)
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset_0(pszStr1, 0, sizeof(pszStr1));
  GetVolumeFlags(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") )
    return (unsigned int)-(StrCmpICW(pszStr1, L"FAT32") == 0);
  else
    return 0xFFFFFFFFLL;
}
