/*
 * XREFs of ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180278480
 * Callers:
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18021BBF0 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     GetMountedVolumeIcon @ 0x180284854 (GetMountedVolumeIcon.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180285C4C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x180299FE0 (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A860 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180463E70 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall GetShellIconLocationParts(unsigned int a1, char *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax
  struct _SHSTOCKICONINFO v9; // [rsp+20h] [rbp-258h] BYREF

  v9.cbSize = 0;
  memset_0(&v9.hIcon, 0, 0x218uLL);
  result = GetShellIconLocation(a1, &v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9.iIcon;
    return StringCchCopyW(a2, a3, (char *)v9.szPath);
  }
  return result;
}
