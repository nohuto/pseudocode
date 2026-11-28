/*
 * XREFs of ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18023A798
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800FD58C (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1801881EC (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     SHGetTopViewDescription @ 0x1801E16D0 (SHGetTopViewDescription.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180239578 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z @ 0x18023A4D0 (-IsBasicLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18047BC18 (GetRootLibraryFromItemOrSearch.c)
 */

__int64 __fastcall LoadTopView(struct ITopViewAwareItem *a1, const unsigned __int16 *a2, struct _GUID *a3)
{
  int Str; // ebx
  __int64 v7; // rcx
  int v8; // eax
  DWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[40]; // [rsp+C0h] [rbp-40h] BYREF

  Str = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a2, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr(propBag, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, a3);
          if ( Str >= 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, DWORD *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &BHID_SFObject,
                   &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                   v10) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v10 + 24LL))(*(_QWORD *)v10, v15) >= 0 )
              {
                v7 = v15[0] - *(_QWORD *)&a3->Data1;
                if ( v15[0] == *(_QWORD *)&a3->Data1 )
                  v7 = v15[1] - *(_QWORD *)a3->Data4;
                if ( v7 )
                  Str = -2147467259;
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr(propBag, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, a3 + 1);
                if ( Str >= 0 )
                {
                  if ( (int)GetRootLibraryFromItemOrSearch((struct IShellItem *)punk) >= 0 )
                  {
                    v8 = IsBasicLibrary(*(struct IShellItem **)v10);
                    if ( !(unsigned int)IsEnabledTopView(a3 + 1, v8) )
                      Str = -2147467259;
                    (*(void (**)(void))(**(_QWORD **)v10 + 16LL))();
                  }
                  if ( Str >= 0 )
                  {
                    Str = PSPropertyBag_ReadDWORD(propBag, L"TV_TopViewVersion", v10);
                    if ( Str >= 0 )
                    {
                      Str = SHGetTopViewDescription(
                              a3,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)v15);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v15[0] + 176LL))(v15[0], &v14);
                        if ( Str >= 0 && v10[0] != v14 )
                          ClearViewSettingsForTopView(a1, a2, (const struct TOPVIEWKEY *)a3);
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Str;
}
