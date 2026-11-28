/*
 * XREFs of ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18018FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ILGetHiddenStringW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAGK@Z @ 0x18018FFAC (-ILGetHiddenStringW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1802583A8 (-_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 */

__int64 __fastcall CFSFolder::s_GetUriObject(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMID_CHILD **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  const struct _ITEMID_CHILD *v9; // rdx
  int HTTPURLForItem; // eax
  HRESULT Uri; // ebx
  IUriBuilder *ppIUriBuilder; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp-C8h] BYREF
  IUri *ppURI[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwzURI[2088]; // [rsp+50h] [rbp-B0h] BYREF

  *a8 = 0LL;
  if ( a5 == 1 )
  {
    v9 = *a4;
    if ( (*((_BYTE *)a1 + 536) & 0x20) != 0 )
      HTTPURLForItem = CFSFolder::_GetHTTPURLForItem(a1, v9, pwzURI, 0x824u);
    else
      HTTPURLForItem = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
                         (char *)a1 + 312,
                         v9,
                         pwzURI,
                         2084LL);
    Uri = HTTPURLForItem;
    if ( HTTPURLForItem >= 0 )
    {
      ppURI[0] = 0LL;
      Uri = CreateUri(pwzURI, 4u, 0LL, ppURI);
      if ( Uri >= 0 )
      {
        ppIUriBuilder = 0LL;
        Uri = CreateIUriBuilder(ppURI[0], 0, 0LL, &ppIUriBuilder);
        if ( Uri >= 0 )
        {
          if ( (unsigned int)ILGetHiddenStringW(*a4, 3203334146LL, pwzURI, 2084LL) )
            Uri = ((__int64 (__fastcall *)(IUriBuilder *, WCHAR *))ppIUriBuilder->lpVtbl[7].QueryInterface)(
                    ppIUriBuilder,
                    pwzURI);
          if ( Uri >= 0 )
          {
            if ( (unsigned int)ILGetHiddenStringW(*a4, 3203334145LL, pwzURI, 2084LL) )
              Uri = ((__int64 (__fastcall *)(IUriBuilder *, WCHAR *))ppIUriBuilder->lpVtbl[5].AddRef)(
                      ppIUriBuilder,
                      pwzURI);
            if ( Uri >= 0 )
            {
              v14 = 0LL;
              Uri = ((__int64 (__fastcall *)(IUriBuilder *, __int64, _QWORD))ppIUriBuilder->lpVtbl[1].AddRef)(
                      ppIUriBuilder,
                      4LL,
                      0LL);
              if ( Uri >= 0 )
                Uri = (**v14)(v14, a7, a8);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
            }
          }
        }
        if ( ppIUriBuilder )
          ((void (__fastcall *)(IUriBuilder *))ppIUriBuilder->lpVtbl->Release)(ppIUriBuilder);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppURI);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Uri;
}
