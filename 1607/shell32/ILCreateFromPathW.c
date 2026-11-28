/*
 * XREFs of ILCreateFromPathW @ 0x18008C1E0
 * Callers:
 *     ILCreateFromPathA @ 0x1802DFBA0 (ILCreateFromPathA.c)
 *     _FormatThreadProc @ 0x180317890 (_FormatThreadProc.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180390220 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804B51E0 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804B6DE8 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 *     OpenGroup @ 0x1804B7604 (OpenGroup.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x18050DADC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 * Callees:
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  SHILCreateFromPath(pszPath, &ppidl, 0LL);
  return ppidl;
}
