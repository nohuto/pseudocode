/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x18022A5E8
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009A504 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHAddSparseIcon @ 0x180230B40 (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  signed int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax
  struct _SHSTOCKICONINFO v7; // [rsp+20h] [rbp-238h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  v2 = 0;
  v3 = 1;
  do
  {
    v7.cbSize = 0;
    memset_0(&v7.hIcon, 0, 0x218uLL);
    if ( (int)GetShellIconLocation(v2, &v7) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v7.szPath, v7.iIcon, 0) == -1 )
    {
      v3 = 0;
      break;
    }
    ++v2;
  }
  while ( v2 <= 48 );
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v5);
  return v3;
}
