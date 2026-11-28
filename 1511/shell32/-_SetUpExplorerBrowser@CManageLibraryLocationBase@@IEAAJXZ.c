/*
 * XREFs of ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DBE68
 * Callers:
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DB760 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetUpExplorerBrowser(IUnknown *punkSite)
{
  HRESULT Window; // ebx
  IUnknown *v2; // rbp
  UINT v4; // eax
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-248h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-238h] BYREF

  Window = 0;
  v2 = punkSite + 43;
  if ( !punkSite[43].lpVtbl )
  {
    Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[42].lpVtbl->QueryInterface + 11))(
               punkSite[42].lpVtbl,
               1LL);
    if ( Window >= 0 )
    {
      Window = IUnknown_SetSite((IUnknown *)punkSite[42].lpVtbl, punkSite);
      if ( Window >= 0 )
      {
        Window = IUnknown_GetWindow((IUnknown *)punkSite[42].lpVtbl, &phwnd);
        if ( Window >= 0 )
        {
          SetWindowPos(phwnd, 0LL, 0, 0, 0, 0, 3u);
          Window = SHParseDisplayName(
                     L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa}&Sh"
                      "owAll=TRUE&NoChildDropTarget=TRUE&CustomContextMenu=TRUE",
                     0LL,
                     &ppidl,
                     0,
                     0LL);
          if ( Window >= 0 )
          {
            Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, LPITEMIDLIST, _QWORD))punkSite[42].lpVtbl->QueryInterface
                      + 13))(
                       punkSite[42].lpVtbl,
                       ppidl,
                       0LL);
            if ( Window >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(IUnknown *))punkSite->lpVtbl[5].Release)(punkSite);
              LoadStringW(g_hinst, v4, Buffer, 260);
              Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, WCHAR *))punkSite[42].lpVtbl->QueryInterface
                        + 7))(
                         punkSite[42].lpVtbl,
                         Buffer);
              if ( Window >= 0 )
              {
                Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, IUnknown *))punkSite[42].lpVtbl->QueryInterface
                          + 17))(
                           punkSite[42].lpVtbl,
                           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                           punkSite + 44);
                if ( Window >= 0 )
                {
                  Window = ((__int64 (__fastcall *)(IUnknown *))punkSite->lpVtbl[4].QueryInterface)(punkSite);
                  if ( Window >= 0 )
                    Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, IUnknown *))punkSite[44].lpVtbl->QueryInterface
                              + 5))(
                               punkSite[44].lpVtbl,
                               &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
                               v2);
                }
              }
            }
            CoTaskMemFree(ppidl);
          }
        }
      }
    }
  }
  return (unsigned int)Window;
}
