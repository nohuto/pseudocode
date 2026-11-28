/*
 * XREFs of ??$AsIID@V?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KAJPEAV?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@23@AEBU_GUID@@PEAPEAX@Z @ 0x1802CC50C
 * Callers:
 *     ?QueryInterface@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CDC10 (-QueryInterface@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@App_ea_1802CDC10.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_00000035_0000_0000_c000_000000000046) )
    {
      *v8 = v9;
      v10 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_ca03fa3b_cce6_4de2_b09b_9628bd33bbbe) )
      {
        v10 = 0;
        *v8 = v11 + 8;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
