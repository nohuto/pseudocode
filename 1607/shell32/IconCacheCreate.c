/*
 * XREFs of IconCacheCreate @ 0x18002A8BC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheCreate @ 0x18002A8B0 (SHELL32_IconCacheCreate.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800C1C1C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18025B4F0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall IconCacheCreate(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rax

  v2 = 0;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x58, a2);
  if ( v3 )
  {
    *v3 = &CIconCache::`vftable';
    v3[1] = 0LL;
    *((_DWORD *)v3 + 4) = 707;
    v3[3] = 0LL;
    *((_DWORD *)v3 + 8) = 15881;
    *((_DWORD *)v3 + 12) = -1;
    v3[5] = 0LL;
    *((_DWORD *)v3 + 18) = 1;
    v3[10] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    if ( (int)CIconCache::Initialize((CIconCache *)v3) < 0 )
    {
      CIconCache::Release((CIconCache *)v3);
    }
    else
    {
      v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v4);
      g_pIconCache = (CIconCache *)v3;
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v5);
      g_fDirtyIcons = 0;
      return 1;
    }
  }
  return v2;
}
