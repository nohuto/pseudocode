/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180263860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ReplaceSearchIDListScope @ 0x1802462DC (ReplaceSearchIDListScope.c)
 *     GetSearchFolderName @ 0x1805007D4 (GetSearchFolderName.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180507828 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  int Instance; // esi
  __int64 v5; // r8
  CTryHarderItem *v6; // rcx
  __int64 v7; // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v14[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-90h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v18[520]; // [rsp+80h] [rbp-80h] BYREF

  Instance = SHCreateItemInKnownFolder(
               (const KNOWNFOLDERID *const)((char *)this + 72),
               0,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_ScopeFactory,
                 0LL,
                 1u,
                 &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 32LL))(
                     *(_QWORD *)SecuritySet,
                     v13,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     v14);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &v16);
          if ( Instance >= 0 )
          {
            Instance = GetSearchFolderName(g_hinst, (__int64)&v11);
            if ( Instance >= 0 )
            {
              Instance = StringCchPrintfW(v18, 520LL, v11, v16);
              if ( Instance >= 0 )
              {
                Instance = ReplaceSearchIDListScope(
                             *((struct _ITEMIDLIST_RELATIVE **)this + 4),
                             0,
                             v5,
                             v18,
                             *(_QWORD **)v14,
                             (__int64 *)v13,
                             &pv);
                if ( Instance >= 0 )
                {
                  Instance = IUnknown_QueryService(
                               *((IUnknown **)this + 2),
                               (const GUID *const)&SID_STopLevelBrowser,
                               &GUID_000214e2_0000_0000_c000_000000000046,
                               &ppvOut);
                  if ( Instance >= 0 )
                  {
                    v7 = *(_QWORD *)ppvOut;
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(v6, a2);
                    Instance = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(v7 + 88))(ppvOut, pv, BrowserFlags);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v11);
            }
            CoTaskMemFree(v16);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
