/*
 * XREFs of ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x1805418AC
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1805416C0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SaveIsfToStream(struct IShellFolder *a1, struct IStream *a2)
{
  HRESULT v3; // esi
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, LPPERSISTSTREAM *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_00000109_0000_0000_c000_000000000046,
         &pPStm);
  if ( v3 >= 0 )
  {
    v3 = OleSaveToStream(pPStm, a2);
    ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
  }
  return (unsigned int)v3;
}
