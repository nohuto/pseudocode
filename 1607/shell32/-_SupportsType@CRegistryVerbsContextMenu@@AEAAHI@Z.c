/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0F48
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0DF4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x180340B54 (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x180340FF0 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v4; // ebx
  HKEY *ItemPtr; // rax
  LSTATUS v6; // eax
  unsigned int v7; // r9d
  bool v8; // sf
  struct _DSA *v10; // rcx
  const unsigned __int16 *v11; // rax
  struct IQuerySource *v12[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 1;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], i);
  v6 = SHGetValueW(ItemPtr[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
  v8 = v6 < 0;
  if ( v6 > 0 )
    v8 = 1;
  if ( !v8 && CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v13, v7) >= 0 )
  {
    v10 = this[15];
    v12[0] = 0LL;
    v11 = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v10, i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, v11 + 8, v12) >= 0 )
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v12[0] + 56LL))(
             v12[0],
             L"SupportedTypes",
             v13) >= 0;
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)v12);
  }
  return v4;
}
