/*
 * XREFs of ?SHGetSize@@YA_KPEAX@Z @ 0x180108044
 * Callers:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BB6C4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180107960 (-Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108A70 (-GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILResize @ 0x18027FF7C (ILResize.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetSize(void *a1)
{
  __int64 v2; // rsi
  LPMALLOC v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( CoGetMalloc(1u, &v4) >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(LPMALLOC, void *))v4->lpVtbl[2].QueryInterface)(v4, a1);
    ((void (__fastcall *)(LPMALLOC))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
