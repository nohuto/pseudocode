/*
 * XREFs of ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18003A654
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x180087EA0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180284C10 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?IsNonCustomizableKnownFolder@@YAHPEBG@Z @ 0x18003A4FC (-IsNonCustomizableKnownFolder@@YAHPEBG@Z.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18003A7F4 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A890 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     PathIsSystemDrive @ 0x1800AEE9C (PathIsSystemDrive.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsItemCustomizable(IUnknown *a1)
{
  unsigned int v2; // esi
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF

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
      if ( (unsigned int)PathIsSystemDrive(pv) || IsNonCustomizableKnownFolder((const unsigned __int16 *)pv) )
        v2 = 0;
      CoTaskMemFree(pv);
      if ( v2 )
      {
LABEL_11:
        if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
        {
          v2 = 0;
          if ( !(unsigned int)IsBriefcaseOrChild((const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
            && SHGetViewStatePropertyBag(
                 ppidl,
                 L"Shell",
                 5u,
                 &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (void **)SecuritySet) >= 0 )
          {
            v2 = 1;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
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
