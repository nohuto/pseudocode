/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF644
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF500 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x18023F9A0 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 */

__int64 __fastcall ViewEqualsViewSettings_Grouping(IUnknown *punk, struct ITopViewDescription *a2)
{
  unsigned int v3; // esi
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+2Ch] [rbp-44h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v13; // [rsp+48h] [rbp-28h] BYREF

  pid = PKEY_Null.pid;
  v3 = 0;
  lpVtbl = punk->lpVtbl;
  fmtid = PKEY_Null.fmtid;
  v10 = 0;
  memset(&v13, 0, sizeof(v13));
  QueryInterface = lpVtbl[6].QueryInterface;
  v9 = 0;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(punk, &fmtid, &v10);
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty(a2, (struct IShellItem *)ppv, &v13, &v9);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (unsigned int)operator==((__int64)&fmtid, (__int64)&v13)
    && ((unsigned int)operator==((__int64)&fmtid, (__int64)&PKEY_Null) || v10 == v9) )
  {
    return 1;
  }
  return v3;
}
