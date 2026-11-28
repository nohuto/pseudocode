/*
 * XREFs of ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180335760
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1803EECF0 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x1803EF474 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803EF594 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CTaskbandPin::RemoveFromList(CTaskbandPin *this, IUnknown *a2)
{
  HRESULT v4; // ebx
  CPinnedList *v5; // rcx
  LPVOID v7; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellLinkW *v11; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE dwItem1[10]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v13; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v14[264]; // [rsp+70h] [rbp-90h] BYREF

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
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v7 + 104LL))(v7, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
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
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v11) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(v11, 0LL, v14, 0x104u) )
    {
      v4 = CPinnedList::s_RemoveDarwinShortcut(
             (struct IPinnedList *)(((unsigned __int64)this - 72) & -(__int64)(this != (CTaskbandPin *)88)),
             v14);
      if ( v4 == -2147023728 )
        v4 = 1;
    }
    ((void (__fastcall *)(struct IShellLinkW *))v11->lpVtbl->Release)(v11);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v5) >= 0 )
  {
    v13 = 0;
    *(_QWORD *)&dwItem1[2] = 14LL;
    strcpy(dwItem1, "\n");
    SHChangeNotify(0x4000000, 0x3000u, dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
