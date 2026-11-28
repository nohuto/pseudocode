/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18036A074
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180144D20 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180076748 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143D84 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x18018D35C (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x1803696E8 (BindCtx_RegisterUIWindow_2.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1803697A4 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        char *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  __int64 v11; // r8
  IBindCtx *v12; // rcx
  __int64 v13; // rdx
  struct IBindCtx *v15; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v18[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, v11, pszUrl);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW((PCWSTR)pszUrl, (PWSTR)pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, (const unsigned __int16 *)pszUrl, 2);
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), (LPCWSTR)pszUrl);
        v12 = 0LL;
        v15 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v18[1] = 0LL;
          v18[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)v18, 1u, &v15);
          v12 = v15;
        }
        v13 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow_2(v12, v13, &pbc);
        CanContinue = SHParseDisplayName((PCWSTR)pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          BindCtx_RegisterUIWindow_2(0LL, *(_QWORD *)(a1 + 88), v18);
          CanContinue = SHParseDisplayName((PCWSTR)pszUrl, v18[0], &ppidl, 0, 0LL);
          SafeRelease<IBindCtx>((CThreadBindCtx **)v18);
        }
        if ( CanContinue >= 0 )
        {
LABEL_10:
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          CoTaskMemFree(ppidl);
        }
        SafeRelease<IBindCtx>((CThreadBindCtx **)&v15);
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
      }
    }
  }
  return (unsigned int)CanContinue;
}
