/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800B5E18
 * Callers:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18011419C (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x180114F70 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     SHGetIconIndexFromPIDL @ 0x1801151B4 (SHGetIconIndexFromPIDL.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     GetExtractIconW @ 0x1800B62E0 (GetExtractIconW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall _GetILIndexFromItem(struct IShellFolder *a1, const ITEMIDLIST *a2, int a3, int *a4)
{
  int IconW; // esi
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v11[28]; // [rsp+28h] [rbp-70h] BYREF
  int v12; // [rsp+44h] [rbp-54h]
  struct IShellFolder *v13; // [rsp+50h] [rbp-48h]
  const ITEMIDLIST *v14; // [rsp+58h] [rbp-40h]

  *a4 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    v10 = 0LL;
    memset_0(v11, 0, 0x38uLL);
    v13 = a1;
    v12 = a3 | 2;
    v14 = a2;
    IconW = GetExtractIconW(a1, a2);
    if ( IconW >= 0 )
    {
      IconW = _GetILIndexGivenPXIcon((struct PXICONPARAMS *)&v10, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)IconW;
}
