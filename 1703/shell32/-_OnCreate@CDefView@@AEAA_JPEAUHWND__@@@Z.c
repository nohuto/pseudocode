/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18003E360
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003D438 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x18003E60C (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180040200 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     CListViewHost_CreateInstance @ 0x1800C2350 (CListViewHost_CreateInstance.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x1801C8670 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  HACCEL AcceleratorsW; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  HRESULT Instance; // edi
  IUnknown *v8; // rcx
  IUnknown **v9; // rsi
  HRESULT v10; // eax
  int v11; // edx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 164) = 0;
  *((_QWORD *)this + 79) = a2;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v5 = *((_QWORD *)this + 163);
  v6 = *((_QWORD *)this + 79);
  *((_QWORD *)this + 81) = AcceleratorsW;
  Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, v6);
  if ( Instance < 0 )
    return (__int64)Instance >> 31;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 163) + 304LL))(
               *((_QWORD *)this + 163),
               ((unsigned __int64)this + 352) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               (char *)this + 1312);
  if ( (CDefView::_GetViewFlags(this) & 0x1000) != 0
    || Instance < 0
    || (unsigned int)CDefView::_ShouldSuppressCollection(this) )
  {
    return (__int64)Instance >> 31;
  }
  v8 = (IUnknown *)*((_QWORD *)this + 18);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v8, &IID_IListControlProvider, &GUID_16770868_239c_445b_a01d_f26c7fbbf26c, &ppvOut) >= 0 )
  {
    v9 = (IUnknown **)((char *)this + 1216);
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
            (char *)this + 1216);
  }
  else
  {
    if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
    {
      v9 = (IUnknown **)((char *)this + 1216);
    }
    else
    {
      v9 = (IUnknown **)((char *)this + 1216);
      Instance = CoCreateInstance(
                   &CLSID_ItemsView,
                   0LL,
                   1u,
                   &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                   (LPVOID *)this + 152);
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 200) |= 0x20000000u;
        goto LABEL_10;
      }
    }
    v10 = CListViewHost_CreateInstance(
            *((struct IShellFolder2 **)this + 67),
            *((struct _ITEMIDLIST_ABSOLUTE **)this + 90));
  }
  Instance = v10;
LABEL_10:
  v11 = *((_DWORD *)this + 306);
  if ( v11 )
    CDefView::SetTileWidth((CDefView *)((char *)this + 240), v11);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*v9, (IUnknown *)this);
    Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v9)->lpVtbl[1].QueryInterface)(
                 *v9,
                 a2,
                 ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                 *((_QWORD *)this + 163));
    if ( Instance >= 0 )
    {
      IUnknown_GetWindow(*v9, (HWND *)this + 80);
      CDefView::_UpdateColors(this);
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (__int64)Instance >> 31;
}
