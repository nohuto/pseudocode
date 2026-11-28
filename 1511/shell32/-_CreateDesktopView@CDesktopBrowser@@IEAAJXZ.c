/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180077794
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180077CE4 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180077744 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadDWORDDef @ 0x1800DDC90 (SHPropertyBag_ReadDWORDDef.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  int v2; // r15d
  _DWORD *v3; // r14
  _QWORD *v4; // r12
  HWND v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+60h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE ppv[40]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Buffer[264]; // [rsp+98h] [rbp-70h] BYREF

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
           (PCWSTR)L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)ppv) < 0 )
    {
      v3 = (_DWORD *)((char *)this + 268);
      *((_DWORD *)this + 67) = 548;
    }
    else
    {
      v3 = (_DWORD *)((char *)this + 268);
      SHPropertyBag_ReadDWORDDef(*(_QWORD *)ppv, L"FFlags", (char *)this + 268, 548LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
    }
    memset(&ppv[8], 0, 32);
    SHGetSetSettings((LPSHELLSTATEA)&ppv[8], 0x4000u, 0);
    if ( (*(_WORD *)&ppv[8] & 0x1000) != 0 )
      *v3 |= 0x1000u;
    else
      *v3 &= ~0x1000u;
    if ( SHRestricted(REST_NODESKTOP) )
      *v3 |= 0x80000u;
    else
      *v3 &= ~0x80000u;
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
    if ( v2 >= 0 )
    {
      v4 = (_QWORD *)((char *)this + 160);
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**(_QWORD **)SecuritySet + 64LL))(
             *(_QWORD *)SecuritySet,
             *((_QWORD *)this + 18),
             &GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 160);
      if ( v2 >= 0 )
      {
        v5 = (HWND)*((_QWORD *)this + 18);
        *(_OWORD *)&ppv[8] = 0LL;
        GetClientRect(v5, (LPRECT)&ppv[8]);
        v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4)(
               *v4,
               &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
               &v8);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, _BYTE *, char *))(*(_QWORD *)v8 + 160LL))(
                 v8,
                 this,
                 0LL,
                 14LL,
                 -1,
                 *v3,
                 *((_DWORD *)this + 66),
                 0LL,
                 &ppv[8],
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
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
