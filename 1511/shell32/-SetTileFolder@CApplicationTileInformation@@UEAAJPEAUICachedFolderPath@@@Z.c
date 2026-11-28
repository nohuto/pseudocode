/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x1803FCF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        struct ICachedFolderPath *a2)
{
  char *v2; // rdi

  v2 = (char *)this + 40;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 5);
  return (**(__int64 (__fastcall ***)(struct ICachedFolderPath *, GUID *, char *))a2)(
           a2,
           &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4,
           v2);
}
