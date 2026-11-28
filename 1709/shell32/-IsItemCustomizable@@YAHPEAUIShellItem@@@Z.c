/*
 * XREFs of ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18000AC14
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x180056718 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180237CC0 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?IsNonCustomizableKnownFolder@@YAHPEBG@Z @ 0x18000AD84 (-IsNonCustomizableKnownFolder@@YAHPEBG@Z.c)
 *     PathIsSystemDrive @ 0x18000AE90 (PathIsSystemDrive.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18000AEBC (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemCustomizable(IUnknown *a1)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( !SHRestricted(REST_NOCUSTOMIZETHISFOLDER)
    && !SHRestricted(REST_CLASSICSHELL)
    && !SHRestricted(REST_NOCUSTOMIZEWEBVIEW)
    && !(unsigned int)IsItemTopViewAware((struct IShellItem *)a1) )
  {
    if ( ((int (__fastcall *)(IUnknown *, __int64, int *))a1->lpVtbl[2].QueryInterface)(a1, 1883242496LL, &v7) >= 0
      && (v7 & 0x70400000) == 0x70000000 )
    {
      v2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a1->lpVtbl[1].Release)(a1, 2147844096LL, &pv) < 0 )
        goto LABEL_11;
      if ( (unsigned int)PathIsSystemDrive(pv)
        || (unsigned int)IsNonCustomizableKnownFolder((const unsigned __int16 *)pv) )
      {
        v2 = 0;
      }
      CoTaskMemFree(pv);
      if ( v2 )
      {
LABEL_11:
        if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
        {
          v2 = 0;
          if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
          {
            v2 = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
