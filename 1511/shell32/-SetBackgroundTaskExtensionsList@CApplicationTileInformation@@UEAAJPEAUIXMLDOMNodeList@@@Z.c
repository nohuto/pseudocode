/*
 * XREFs of ?SetBackgroundTaskExtensionsList@CApplicationTileInformation@@UEAAJPEAUIXMLDOMNodeList@@@Z @ 0x1803FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::SetBackgroundTaskExtensionsList(
        CApplicationTileInformation *this,
        struct IXMLDOMNodeList *a2)
{
  char *v2; // rdi

  v2 = (char *)this + 96;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 12);
  return ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, GUID *, char *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_2933bf82_7b36_11d2_b20e_00c04f983e60,
           v2);
}
