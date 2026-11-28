/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802EE094
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180135C30 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     BindCtx_RegisterObjectParams @ 0x1800C82D0 (BindCtx_RegisterObjectParams.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801360EC (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EE79C (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 *     BindCtx_RegisterUIWindow @ 0x18051F420 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 *a4,
        WCHAR *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  CThreadBindCtx *v10; // rcx
  __int64 v11; // rdx
  CThreadBindCtx *v13; // [rsp+40h] [rbp-30h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v16[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, pszUrl, 2u);
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), pszUrl);
        v10 = 0LL;
        v13 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v16[1] = 0LL;
          v16[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(0LL, (__int64)v16, 1u, &v13);
          v10 = v13;
        }
        v11 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow(v10, v11, &pbc);
        CanContinue = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          BindCtx_RegisterUIWindow(0LL, *(_QWORD *)(a1 + 88), v16);
          CanContinue = SHParseDisplayName(pszUrl, v16[0], &ppidl, 0, 0LL);
          SafeRelease<IBindCtx>((CThreadBindCtx **)v16);
        }
        if ( CanContinue >= 0 )
        {
LABEL_10:
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          CoTaskMemFree(ppidl);
        }
        SafeRelease<IBindCtx>(&v13);
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
      }
    }
  }
  return (unsigned int)CanContinue;
}
