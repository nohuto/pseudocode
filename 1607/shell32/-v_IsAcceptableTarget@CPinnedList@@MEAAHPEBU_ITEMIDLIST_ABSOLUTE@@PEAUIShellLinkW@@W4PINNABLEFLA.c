/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180150130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800A1B04 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18014FD90 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180150D1C (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::v_IsAcceptableTarget(
        __int64 a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v11; // ebx
  unsigned int v12; // edi
  struct IShellItem **v13; // r8
  int TaskbarPinnableItem; // eax
  CPinnedList *lpVtbl; // rcx
  int v16; // edi
  int v17; // esi
  CPinnedList *v18; // rcx
  WCHAR *v20; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v22; // rsi
  __int64 v23; // rax
  int v24; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v28; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v30[264]; // [rsp+260h] [rbp+160h] BYREF

  v11 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, v30, 0x104u, (unsigned int *)&ppv) >= 0 )
  {
    v12 = (unsigned int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return ~a4 & 1;
    v11 = 0;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v28.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v28, v13);
      lpVtbl = (CPinnedList *)ppv;
      if ( TaskbarPinnableItem >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        lpVtbl = (CPinnedList *)v28.lpVtbl;
        ppv = v28.lpVtbl;
        v28.lpVtbl = 0LL;
      }
      v11 = 1;
      pszPath[0] = 0;
      ppunk = 0LL;
      v16 = HIWORD(v12) & 1;
      if ( !v16 )
        goto LABEL_16;
      if ( a3 )
      {
        IUnknown_Set(&ppunk, a3);
      }
      else if ( (*(int (__fastcall **)(CPinnedList *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)lpVtbl
                                                                                                + 24LL))(
                  lpVtbl,
                  0LL,
                  &BHID_SFUIObject,
                  &GUID_000214f9_0000_0000_c000_000000000046,
                  &ppunk) < 0 )
      {
        goto LABEL_30;
      }
      if ( (int)GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (struct IShellItem *)ppv, 0x4000u, pszPath, 260) >= 0 )
      {
LABEL_16:
        if ( (a4 & 1) != 0 )
        {
          v20 = pszPath;
          if ( !v16 )
            v20 = v30;
          ExtensionW = PathFindExtensionW(v20);
          v22 = ExtensionW;
          if ( ExtensionW )
          {
            if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v22, L".MSC") )
              goto LABEL_25;
          }
        }
        if ( (a4 & 2) == 0 )
          goto LABEL_51;
        if ( pszPath[0] != 58 || pszPath[1] != 58 || pszPath[2] != 123 || (v17 = 1, !pszPath[3]) )
          v17 = 0;
        if ( !(unsigned int)CPinnedList::_IsLocalHardDisk(lpVtbl, v30)
          || v16 && !v17 && !(unsigned int)CPinnedList::_IsLocalHardDisk(v18, pszPath) && !PathIsURLW(pszPath) )
        {
LABEL_25:
          v11 = 0;
        }
        else
        {
LABEL_51:
          if ( (a4 & 8) != 0 )
          {
            v11 = 0;
            if ( CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   &v27) >= 0 )
            {
              v23 = *(_QWORD *)v27;
              if ( ppunk )
                v24 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v23 + 88))(v27, ppunk, ppv);
              else
                v24 = (*(__int64 (__fastcall **)(LPVOID, void *))(v23 + 80))(v27, ppv);
              if ( v24 >= 0 )
                v11 = 1;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
            }
          }
        }
        SafeRelease<IViewSettings>((__int64 *)&ppunk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        return v11;
      }
LABEL_30:
      v16 = 0;
      goto LABEL_16;
    }
  }
  return v11;
}
