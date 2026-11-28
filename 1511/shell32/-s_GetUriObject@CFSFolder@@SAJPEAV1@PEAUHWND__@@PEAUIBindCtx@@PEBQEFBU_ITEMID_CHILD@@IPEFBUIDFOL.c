/*
 * XREFs of ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILGetHiddenStringW @ 0x1800DD538 (ILGetHiddenStringW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x18021B978 (-_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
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
  int HTTPURLForItem; // eax
  HRESULT Uri; // esi
  IUriBuilder *ppIUriBuilder; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  IUri *ppURI[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwzURI[2088]; // [rsp+50h] [rbp-B0h] BYREF

  *a8 = 0LL;
  if ( a5 == 1 )
  {
    if ( (*((_BYTE *)a1 + 536) & 0x20) != 0 )
      HTTPURLForItem = CFSFolder::_GetHTTPURLForItem(a1, *a4, pwzURI, 0x824u);
    else
      HTTPURLForItem = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
                         (char *)a1 + 312,
                         *a4,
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
          if ( (unsigned int)ILGetHiddenStringW((const ITEMIDLIST *)*a4, -1091633150, pwzURI, 0x824u) )
            Uri = ((__int64 (__fastcall *)(IUriBuilder *, WCHAR *))ppIUriBuilder->lpVtbl[7].QueryInterface)(
                    ppIUriBuilder,
                    pwzURI);
          if ( Uri >= 0 )
          {
            if ( (unsigned int)ILGetHiddenStringW((const ITEMIDLIST *)*a4, -1091633151, pwzURI, 0x824u) )
              Uri = ((__int64 (__fastcall *)(IUriBuilder *, WCHAR *))ppIUriBuilder->lpVtbl[5].AddRef)(
                      ppIUriBuilder,
                      pwzURI);
            if ( Uri >= 0 )
            {
              *(_QWORD *)v13 = 0LL;
              Uri = ((__int64 (__fastcall *)(IUriBuilder *, __int64, _QWORD))ppIUriBuilder->lpVtbl[1].AddRef)(
                      ppIUriBuilder,
                      4LL,
                      0LL);
              if ( Uri >= 0 )
                Uri = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v13)(*(_QWORD *)v13, a7, a8);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
            }
          }
        }
        if ( ppIUriBuilder )
          ((void (__fastcall *)(IUriBuilder *))ppIUriBuilder->lpVtbl->Release)(ppIUriBuilder);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppURI);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Uri;
}
