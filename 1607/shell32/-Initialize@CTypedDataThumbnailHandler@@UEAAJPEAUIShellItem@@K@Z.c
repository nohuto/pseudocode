/*
 * XREFs of ?Initialize@CTypedDataThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180417EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedDataThumbnailHandler::Initialize(CTypedDataThumbnailHandler *this, struct IShellItem *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 16;
  if ( *((_QWORD *)this + 2) )
    return 2147549183LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 2);
  return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v2);
}
