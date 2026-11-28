/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180079BE8
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800797F8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18007998C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  int v2; // edi
  _DWORD *v3; // rbx
  _QWORD *v4; // r14
  HWND v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  __int64 v9; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 73) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(
           ppidl,
           L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) < 0 )
    {
      v3 = (_DWORD *)((char *)this + 268);
      *((_DWORD *)this + 67) = 548;
    }
    else
    {
      v3 = (_DWORD *)((char *)this + 268);
      if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", (DWORD *)this + 67) < 0 )
        *v3 = 548;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    memset_0(&v11, 0, sizeof(v11));
    SHGetSetSettings(&v11, 0x4000u, 0);
    if ( (*(_WORD *)&v11 & 0x1000) != 0 )
      *v3 |= 0x1000u;
    else
      *v3 &= ~0x1000u;
    if ( SHRestricted(REST_NODESKTOP) )
      *v3 |= 0x80000u;
    else
      *v3 &= ~0x80000u;
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v2 >= 0 )
    {
      v4 = (_QWORD *)((char *)this + 160);
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *((_QWORD *)this + 18),
             &GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 160);
      if ( v2 >= 0 )
      {
        v5 = (HWND)*((_QWORD *)this + 18);
        *(_QWORD *)&v11 = 0LL;
        *(_QWORD *)&v11.uWin95Unused = 0LL;
        GetClientRect(v5, (LPRECT)&v11);
        v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4)(
               *v4,
               &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
               &v9);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *, char *))(*(_QWORD *)v9 + 160LL))(
                 v9,
                 this,
                 0LL,
                 14LL,
                 -1,
                 *v3,
                 *((_DWORD *)this + 66),
                 0LL,
                 &v11,
                 (char *)this + 152);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 56LL))(*v4, 3LL);
            if ( v2 >= 0 )
            {
              v2 = CDesktopBrowser::_ActivateView((HWND *)this);
              if ( v2 >= 0 )
                (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v4)(
                  *v4,
                  &GUID_00000122_0000_0000_c000_000000000046,
                  (char *)this + 184);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
