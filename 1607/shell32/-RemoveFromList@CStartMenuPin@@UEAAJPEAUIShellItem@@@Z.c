/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18034E770
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180150C68 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18034EA5C (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034EAF8 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x18047B940 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x18047BBB4 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  HRESULT v4; // ebx
  CStartMenuPin *v5; // rcx
  CPinnedList *v6; // rcx
  struct IPinnedList *v7; // rcx
  CStartMenuPin *v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellLinkW *v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE dwItem1[10]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v16; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v17[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(
             &CLSID_DestinationList,
             0LL,
             1u,
             &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
             (LPVOID *)dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)dwItem1 + 80LL))(*(_QWORD *)dwItem1, pv);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwItem1 + 16LL))(*(_QWORD *)dwItem1);
      }
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 104LL))(v10, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST, _QWORD))(*((_QWORD *)this - 9) + 56LL))(
           (char *)this - 72,
           ppidl,
           0LL);
    if ( v4 == -2147023728 )
      v4 = 1;
    if ( v4 >= 0 )
      v4 = CStartMenuPin::_RemoveFromTaskbarList(v5, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v14) >= 0 )
  {
    if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(v14, 0LL, (char *)v17, 0x104u) )
    {
      if ( this == (CStartMenuPin *)88 )
        v7 = 0LL;
      else
        v7 = (CStartMenuPin *)((char *)this - 72);
      v4 = CPinnedList::s_RemoveDarwinShortcut(v7, v17);
      if ( v4 == -2147023728 )
        v4 = 1;
      if ( v4 >= 0 )
        v4 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v8, v17);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v14->lpVtbl->Release)(v14);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v6) >= 0 )
  {
    v16 = 0;
    *(_QWORD *)&dwItem1[2] = 14LL;
    strcpy(dwItem1, "\n");
    SHChangeNotify(0x4000000, 0x3000u, dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
