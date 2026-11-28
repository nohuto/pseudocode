/*
 * XREFs of ILCreateFromPathEx @ 0x18008C254
 * Callers:
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     GetCachedIniForFolder @ 0x18010CC60 (GetCachedIniForFolder.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026B874 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802735B8 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHObjectProperties @ 0x1802955E0 (SHObjectProperties.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1804992CC (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x18008C2F4 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ILCreateFromPathEx(PCWSTR pszName, __int64 a2, unsigned int a3, LPITEMIDLIST *a4, SFGAOF *psfgaoOut)
{
  SFGAOF v5; // ebx
  HRESULT v8; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a4 = 0LL;
  pbc = 0LL;
  v8 = _CFPBindCtx(pszName, a3, &pbc);
  if ( v8 >= 0 )
  {
    if ( psfgaoOut )
      v5 = *psfgaoOut;
    v8 = SHParseDisplayName(pszName, pbc, a4, v5, psfgaoOut);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  return (unsigned int)v8;
}
