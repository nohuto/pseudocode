/*
 * XREFs of ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180474F08
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180386FA8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     LocalFree_0 @ 0x1800F03B0 (LocalFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18020A880 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     IsValidPIDL @ 0x180474134 (IsValidPIDL.c)
 */

__int64 __fastcall GetLastVisitedFolder(const wchar_t *pszRegKey, const wchar_t *pszModuleName, _ITEMIDLIST **ppidlDir)
{
  int Instance_0; // ebx
  __int64 v7; // rax
  unsigned int v8; // esi
  void *v9; // rcx
  unsigned __int8 *v10; // rdi
  const _ITEMIDLIST *v11; // rcx
  int iIndex; // [rsp+40h] [rbp-20h] BYREF
  IMruDataList *pmpl; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 *pBuf; // [rsp+50h] [rbp-10h] BYREF
  unsigned int cbData; // [rsp+98h] [rbp+38h] BYREF

  Instance_0 = CoCreateInstance_0(
                 &CLSID_MruLongList,
                 0LL,
                 3u,
                 &GUID_d2c22919_91f5_4284_8807_58a2d64e561c,
                 (LPVOID *)&pmpl);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = pmpl->InitData(pmpl, 25u, 1, (HKEY__ *)-2147483647LL, pszRegKey, 0LL);
    if ( Instance_0 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszModuleName[v7] );
      v8 = 2 * v7 + 2;
      Instance_0 = pmpl->FindData(pmpl, (const unsigned __int8 *)pszModuleName, v8, &iIndex);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = pmpl->QueryInfo(pmpl, iIndex, 0LL, &cbData);
        if ( Instance_0 >= 0 )
        {
          Instance_0 = CTLocalAllocPolicy::Alloc(v9, 64, cbData, (void **)&pBuf);
          if ( Instance_0 >= 0 )
          {
            v10 = pBuf;
            Instance_0 = pmpl->GetData(pmpl, iIndex, pBuf, cbData);
            if ( Instance_0 >= 0 )
            {
              if ( (unsigned int)IsValidPIDL((const _ITEMIDLIST_RELATIVE *)&v10[v8]) )
                Instance_0 = SHILClone(v11, ppidlDir);
              else
                Instance_0 = -2147467259;
            }
            LocalFree_0(v10);
          }
        }
      }
    }
    pmpl->Release(pmpl);
  }
  return (unsigned int)Instance_0;
}
