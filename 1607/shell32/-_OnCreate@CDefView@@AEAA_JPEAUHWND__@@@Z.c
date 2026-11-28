/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B8DB0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CListViewHost_CreateInstance @ 0x180090A7C (CListViewHost_CreateInstance.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800B25B0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B7D94 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8FC0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800B9054 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x180286130 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  int v2; // edi
  HACCEL AcceleratorsW; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  HRESULT Instance; // esi
  IUnknown *v9; // rcx
  __int64 v10; // r8
  IUnknown **v11; // r14
  int v12; // edx
  HRESULT v14; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *((_QWORD *)this + 79) = a2;
  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 164) = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v6 = *((_QWORD *)this + 163);
  v7 = *((_QWORD *)this + 79);
  *((_QWORD *)this + 81) = AcceleratorsW;
  if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, v7) < 0 )
    return -1;
  Instance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 163) + 304LL))(
               *((_QWORD *)this + 163),
               (char *)this + 352,
               (char *)this + 1312);
  if ( (CDefView::_GetViewFlags(this) & 0x1000) == 0 )
  {
    if ( Instance < 0 )
      return -1;
    if ( !CDefView::_ShouldSuppressCollection(this) )
    {
      v9 = (IUnknown *)*((_QWORD *)this + 18);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v9, &IID_IListControlProvider, &GUID_16770868_239c_445b_a01d_f26c7fbbf26c, &ppvOut) >= 0 )
      {
        v11 = (IUnknown **)((char *)this + 1216);
        v14 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                (char *)this + 1216);
      }
      else
      {
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
        {
          v11 = (IUnknown **)((char *)this + 1216);
        }
        else
        {
          v11 = (IUnknown **)((char *)this + 1216);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0LL,
                       1u,
                       &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 152);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 200) |= 0x20000000u;
LABEL_10:
            v12 = *((_DWORD *)this + 306);
            if ( v12 )
              CDefView::SetTileWidth((CDefView *)((char *)this + 240), v12);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v11, (IUnknown *)this);
              Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, char *, _QWORD))(*v11)->lpVtbl[1].QueryInterface)(
                           *v11,
                           a2,
                           (char *)this + 328,
                           *((_QWORD *)this + 163));
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v11, (HWND *)this + 80);
                CDefView::_UpdateColors(this);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            goto LABEL_17;
          }
        }
        v14 = CListViewHost_CreateInstance(
                *((struct IShellFolder2 **)this + 67),
                *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
                v10,
                (void **)v11);
      }
      Instance = v14;
      goto LABEL_10;
    }
  }
LABEL_17:
  if ( Instance < 0 )
    return -1;
  return v2;
}
