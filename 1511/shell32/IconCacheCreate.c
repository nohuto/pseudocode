/*
 * XREFs of IconCacheCreate @ 0x1800D8CFC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheCreate @ 0x1800D8CF0 (SHELL32_IconCacheCreate.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800F0080 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18021EE20 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 IconCacheCreate()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v0 = 0;
  v1 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v1 )
  {
    *v1 = &CIconCache::`vftable';
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 1545;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    if ( (int)CIconCache::Initialize((CIconCache *)v1) < 0 )
    {
      CIconCache::Release((CIconCache *)v1);
    }
    else
    {
      v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3, v2);
      EnterCriticalSection(v4);
      g_pIconCache = (CIconCache *)v1;
      v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6, v5);
      LeaveCriticalSection(v7);
      g_fDirtyIcons = 0;
      return 1;
    }
  }
  return v0;
}
