/*
 * XREFs of ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180229EE8
 * Callers:
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180238BE4 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x18024DC38 (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802E29C0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18040A810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009A504 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
