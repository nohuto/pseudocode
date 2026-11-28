/*
 * XREFs of SHGetTargetFolderItem @ 0x180473658
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A1120 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x180017884 (SHGetTargetFolderIDList.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SHGetTargetFolderItem(IUnknown *a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v7 = SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)pv, &pidl, 1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 265LL;
    }
    else
    {
      v8 = 263LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    CoTaskMemFree((LPVOID)pidl);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x105,
    (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return v6;
}
