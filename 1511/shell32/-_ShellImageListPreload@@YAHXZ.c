/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x180278CF0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHAddSparseIcon @ 0x18027D270 (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // esi
  _RTL_CRITICAL_SECTION *v4; // rax
  signed int i; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _SHSTOCKICONINFO v10; // [rsp+20h] [rbp-238h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v4);
  for ( i = 0; i <= 48; ++i )
  {
    v10.cbSize = 0;
    memset_0(&v10.hIcon, 0, 0x218uLL);
    if ( (int)GetShellIconLocation(i, &v10) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v10.szPath, v10.iIcon, 0) == -1 )
    {
      v3 = 1;
      break;
    }
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6);
  LeaveCriticalSection(v8);
  LOBYTE(v2) = v3 == 0;
  return v2;
}
