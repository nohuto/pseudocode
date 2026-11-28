/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049FC4
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049E8C (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180049CE4 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18029E38C (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18029E80C (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(CRegistryVerbsContextMenu *this, int i)
{
  BOOL v4; // ebx
  unsigned int v5; // r9d
  struct _DSA *v7; // rcx
  const unsigned __int16 *ItemPtr; // rax
  struct IQuerySource *v9[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 1;
  if ( CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, i, L"CheckSupportedTypes")
    && CRegistryVerbsContextMenu::_GetTypeOfItem(this, 0, v10, v5) >= 0 )
  {
    v7 = (struct _DSA *)*((_QWORD *)this + 15);
    v9[0] = 0LL;
    ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v7, i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource(this, ItemPtr + 8, v9) >= 0 )
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v9[0] + 56LL))(
             v9[0],
             L"SupportedTypes",
             v10) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v9);
  }
  return v4;
}
