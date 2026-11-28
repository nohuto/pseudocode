/*
 * XREFs of ?Initialize@CTypedDataThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1803F4320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTypedDataThumbnailHandler::Initialize(CTypedDataThumbnailHandler *this, struct IShellItem *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return 2147549183LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v2);
  return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v2);
}
