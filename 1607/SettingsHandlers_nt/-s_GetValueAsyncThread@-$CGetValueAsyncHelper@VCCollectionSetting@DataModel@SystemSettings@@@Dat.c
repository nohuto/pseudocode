/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180087880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x18005C474 (-StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180082E98 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsof.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x1800FADF0 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::s_GetValueAsyncThread(
        __int64 *a1)
{
  unsigned int started; // edi
  char *v3; // rdx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  started = 0;
  v5 = 0;
  v3 = (char *)a1[3];
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (started = SystemSettings::DataModel::UserImpersonator::StartImpersonating(
                    (SystemSettings::DataModel::UserImpersonator *)&v5,
                    v3)) != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[1] + 168LL))(a1[1], 0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
      *a1,
      a1[1],
      a1[2]);
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  if ( v5 )
  {
    RevertToSelf();
    v5 = 0;
  }
  return started;
}
