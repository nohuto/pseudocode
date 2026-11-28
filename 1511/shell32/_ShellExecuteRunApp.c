/*
 * XREFs of _ShellExecuteRunApp @ 0x18057641C
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180576AB4 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x18022D750 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18022D7A0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180576300 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180576330 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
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
  int v10; // r14d
  HMENU PopupMenu; // r15
  IUnknown **v12; // rax
  IUnknown **v13; // rsi
  IUnknown *v14; // rdx
  UINT MenuDefaultItem; // eax
  int v16; // eax
  char *FileNameW; // rax
  SFGAOF psfgaoOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+C0h] [rbp-40h] BYREF
  char v24[128]; // [rsp+C4h] [rbp-3Ch] BYREF
  int v25; // [rsp+144h] [rbp+44h]
  BOOL v26; // [rsp+148h] [rbp+48h]
  int v27; // [rsp+1C8h] [rbp+C8h]
  int v28; // [rsp+1CCh] [rbp+CCh]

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
        memset_0(&v22.fMask, 0, 0x64uLL);
        v22.lpDirectoryW = 0LL;
        v22.hwnd = 0LL;
        v22.cbSize = 104;
        v22.nShow = 1;
        v22.fMask = 17664;
        v22.lpParametersW = a2;
        v10 = _ThunkICIX(&v22, &hMem);
        if ( v10 >= 0 )
        {
          v12 = (IUnknown **)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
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
              v22.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
              v16 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(**(_QWORD **)psfgaoOut + 32LL))(
                      *(_QWORD *)psfgaoOut,
                      &v22);
              v23 = 0;
              v10 = v16;
              memset_0(v24, 0, 0x188uLL);
              FileNameW = (char *)PathFindFileNameW(pszPath);
              SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)&v23, FileNameW);
              v25 = 1;
              v27 = 1;
              v28 = 0;
              v26 = v10 == -2147024156;
              SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)&v23, 3u);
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
