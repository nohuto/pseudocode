/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x180228B54
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180037964 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SHAddSparseIcon @ 0x18022F048 (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  signed int i; // edi
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax
  struct _SHSTOCKICONINFO v7; // [rsp+20h] [rbp-238h] BYREF

  v1 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v2);
  for ( i = 0; i <= 48; ++i )
  {
    v7.cbSize = 0;
    memset_0(&v7.hIcon, 0, 0x218uLL);
    if ( (int)GetShellIconLocation(i, &v7) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v7.szPath, v7.iIcon, 0) == -1 )
    {
      v1 = 1;
      break;
    }
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v5);
  return v1 ^ 1u;
}
