/*
 * XREFs of ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180233EA4
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18022AA80 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CFSFolder_CreateFolder @ 0x1800C6EA0 (CFSFolder_CreateFolder.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1802324B8 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_GetStagingFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int BurnStagingPath; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[520]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+448h] [rbp+348h]
  int v15; // [rsp+44Ch] [rbp+34Ch]
  struct _WIN32_FIND_DATAW v16; // [rsp+450h] [rbp+350h] BYREF

  pv = 0LL;
  memset_0(psz, 0, 0x418uLL);
  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, psz);
  if ( BurnStagingPath >= 0 )
  {
    v15 = -1;
    v14 = 19;
    memset_0(&v16, 0, sizeof(v16));
    v16.dwFileAttributes = 19;
    BurnStagingPath = SHSimpleIDListFromFindDataAndFlags(psz, &v16, v9, &pv);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = CFSFolder_CreateFolder(
                          v10,
                          (__int64)a2,
                          (__int64)a3,
                          (__int64)&pv,
                          (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                          a5);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
