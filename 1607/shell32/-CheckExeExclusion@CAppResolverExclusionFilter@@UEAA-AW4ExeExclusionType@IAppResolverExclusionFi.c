/*
 * XREFs of ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800D99D0
 * Callers:
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::CheckExeExclusion(__int64 a1, const WCHAR *a2, char a3)
{
  unsigned int v6; // ebx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v8; // rdi
  char v9; // si
  LPWSTR FileNameW; // r12
  void *v11; // rcx
  CLSID clsid; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-18h]

  v6 = 0;
  ExtensionW = PathFindExtensionW(a2);
  v8 = ExtensionW;
  if ( ExtensionW )
  {
    if ( StrCmpICW(ExtensionW, L".msc") )
    {
      if ( !StrCmpICW(v8, L".exe") )
      {
        v9 = 0;
        FileNameW = PathFindFileNameW(a2);
        if ( DPA_Search(*(HDPA *)(a1 + 32), FileNameW, 0, (PFNDACOMPARE)s_CompareStringCallback, 0LL, 1u) != -1
          || !a3 && DPA_Search(*(HDPA *)(a1 + 40), FileNameW, 0, (PFNDACOMPARE)s_CompareStringCallback, 0LL, 1u) != -1 )
        {
          return 2;
        }
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 48), 0LL);
        ppv = v11;
        if ( !v11 )
        {
          clsid = CLSID_QueryAssociations;
          AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
          v11 = ppv;
          if ( !ppv )
            return 1;
        }
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR))(*(_QWORD *)v11 + 24LL))(v11, 2LL, FileNameW) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, 2LL) >= 0 )
        {
          if ( SHQueryValueExW(hkey, L"NoStartPage", 0LL, 0LL, 0LL, 0LL) )
          {
            if ( a3 || (v9 = 1, SHQueryValueExW(hkey, L"IsHostApp", 0LL, 0LL, 0LL, 0LL)) )
              v9 = 0;
          }
          else
          {
            v9 = 1;
          }
          RegCloseKey(hkey);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), (signed __int64)ppv, 0LL) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v9 )
          return 2;
        else
          return 1;
      }
    }
    else
    {
      return 1;
    }
  }
  return v6;
}
