/*
 * XREFs of ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802A1600
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802A1A00 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802A5FF8 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x1802A6104 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     BindCtx_AddSkipBindCtx @ 0x180578148 (BindCtx_AddSkipBindCtx.c)
 */

__int64 __fastcall GetShellFolder(PCWSTR pszName, struct IShellFolder **a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pbc);
  v5 = BindCtx_AddSkipBindCtx(v4, &CLSID_CDBurnFolder, &pbc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"Parse Translate Aliases", 0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 105LL;
      goto LABEL_5;
    }
    ppidl = 0LL;
    v8 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = SHBindToObject(0LL, ppidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a2);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v9 = 109LL;
    }
    else
    {
      v9 = 108LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v8);
LABEL_12:
    v10 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v10);
    goto LABEL_13;
  }
  v7 = 101LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pbc);
  return v6;
}
