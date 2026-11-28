/*
 * XREFs of ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1805B13B4
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x180334D68 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContactMapActivatedEventArgs::RuntimeClassInitialize(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        IUnknown *a3)
{
  HRESULT AgileReference; // edi
  __int64 v7; // rcx
  IAgileReference *v8; // rcx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+18h] BYREF

  AgileReference = 0;
  if ( !a3 )
    goto LABEL_10;
  v7 = *((_QWORD *)this + 20);
  if ( v7 )
  {
    *((_QWORD *)this + 20) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                     a3,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v8 = ppAgileReference;
  }
  else
  {
    v8 = (IAgileReference *)*((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference >= 0 )
LABEL_10:
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)this + 21, (__int64)a2);
  return (unsigned int)AgileReference;
}
