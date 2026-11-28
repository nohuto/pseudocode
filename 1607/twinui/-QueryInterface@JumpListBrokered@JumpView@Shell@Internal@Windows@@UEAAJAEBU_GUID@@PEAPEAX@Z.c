/*
 * XREFs of ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032D40
 * Callers:
 *     ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3DD0 (-QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3DE0 (-QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x1800324A0 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D2E24 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::QueryInterface(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  Windows::Internal::Feedback::InternalFeedbackBroker **v7; // r8
  Windows::Internal::Feedback::InternalFeedbackBroker *v8; // r9
  __int64 v9; // r10
  int CanCastTo; // ebx
  void (*v12)(void); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72) )
  {
    *v7 = v8;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (char *)v8 + 8,
                  v9);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  v12 = *(void (**)(void))(*(_QWORD *)*v7 + 8LL);
  if ( (char *)v12 == (char *)Windows::Internal::Feedback::InternalFeedbackBroker::AddRef )
    Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(*v7);
  else
    v12();
  return (unsigned int)CanCastTo;
}
