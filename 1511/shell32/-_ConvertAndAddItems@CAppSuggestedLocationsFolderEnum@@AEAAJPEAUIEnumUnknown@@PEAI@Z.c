/*
 * XREFs of ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1802E2740
 * Callers:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1802E2E48 (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x1802E3008 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x1802E31C0 (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(
        CAppSuggestedLocationsFolderEnum *this,
        struct IEnumUnknown *a2,
        unsigned int *a3)
{
  int *v3; // rax
  int v7; // esi
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v3 = (int *)*((_QWORD *)this + 4);
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  while ( !((unsigned int (__fastcall *)(struct IEnumUnknown *, __int64, IUnknown **, _BYTE *))a2->lpVtbl[1].QueryInterface)(
             a2,
             1LL,
             &punk,
             v11) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (int)_PidlAndNameFromUnk(punk, (LPITEMIDLIST *)&pv, &pvar) >= 0 )
    {
      if ( (int)CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(this, (LPCITEMIDLIST)pv, &pvar, a3, v7) >= 0 )
        ++v7;
      PropVariantClear(&pvar);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
