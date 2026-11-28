/*
 * XREFs of _ShellExecuteRunApp @ 0x1805532CC
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180552E84 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x18026E8E4 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18026E934 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1805531B0 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1805531E0 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 */

__int64 __fastcall ShellExecuteRunApp(
        LPCWSTR pszPath,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        IUnknown *a8)
{
  int v10; // edi
  HMENU PopupMenu; // rsi
  IUnknown **v12; // rax
  IUnknown **v13; // rbx
  IUnknown *v14; // rdx
  UINT MenuDefaultItem; // eax
  char *FileNameW; // rax
  SFGAOF psfgaoOut[2]; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[132]; // [rsp+D0h] [rbp-30h] BYREF
  int v23; // [rsp+154h] [rbp+54h]
  BOOL v24; // [rsp+158h] [rbp+58h]
  int v25; // [rsp+1D8h] [rbp+D8h]
  int v26; // [rsp+1DCh] [rbp+DCh]

  v10 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, psfgaoOut);
  if ( v10 >= 0 )
  {
    v10 = SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, psfgaoOut);
    if ( v10 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu )
      {
        hMem = 0LL;
        memset_0(&v21.fMask, 0, 0x64uLL);
        v21.lpDirectoryW = 0LL;
        v21.hwnd = 0LL;
        v21.cbSize = 104;
        v21.nShow = 1;
        v21.fMask = 17664;
        v21.lpParametersW = a2;
        v10 = _ThunkICIX(&v21, &hMem);
        if ( v10 >= 0 )
        {
          v12 = (IUnknown **)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
          v13 = v12;
          if ( v12 )
          {
            v12[3] = 0LL;
            *v12 = (IUnknown *)&CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
            v12[1] = (IUnknown *)&CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
            v12[2] = (IUnknown *)&CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
            *((_DWORD *)v12 + 8) = 1;
            v12[5] = a8;
            if ( a8 )
              a8->lpVtbl = 0LL;
          }
          else
          {
            v13 = 0LL;
          }
          v14 = 0LL;
          if ( v13 )
          {
            IUnknown_Set(v13 + 3, 0LL);
            v14 = (IUnknown *)v13;
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, v14);
          v10 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)psfgaoOut + 24LL))(
                  *(_QWORD *)psfgaoOut,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  1);
          if ( v10 >= 0 )
          {
            MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
            if ( MenuDefaultItem )
            {
              v21.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
              v10 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(**(_QWORD **)psfgaoOut + 32LL))(
                      *(_QWORD *)psfgaoOut,
                      &v21);
              memset_0(v22, 0, 0x18CuLL);
              FileNameW = (char *)PathFindFileNameW(pszPath);
              SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v22, FileNameW);
              v23 = 1;
              v25 = 1;
              v26 = 0;
              v24 = v10 == -2147024156;
              SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)v22, 3u);
            }
            else
            {
              v10 = -2147418113;
            }
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, 0LL);
          if ( v13 )
          {
            IUnknown_Set(v13 + 3, 0LL);
            CExecuteRunAppFilter::Release((CExecuteRunAppFilter *)v13);
          }
          if ( hMem )
            LocalFree(hMem);
        }
        DestroyMenu(PopupMenu);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)psfgaoOut + 16LL))(*(_QWORD *)psfgaoOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v10;
}
