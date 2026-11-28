/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180069100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180056094 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x18005C474 (-StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x180068ED0 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CInBoxATBoolStateSetting>::s_GetValueAsyncThread(
        LPVOID a1)
{
  char *v1; // rdx
  unsigned int started; // edi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)*((_QWORD *)a1 + 3);
  started = 0;
  v5 = 0;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (started = SystemSettings::DataModel::UserImpersonator::StartImpersonating(
                    (SystemSettings::DataModel::UserImpersonator *)&v5,
                    v1)) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 168LL))(*((_QWORD *)a1 + 1), 0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CInBoxATBoolStateSetting>::DoAsyncWorkInternal(
      *(_QWORD *)a1,
      *((RTL_SRWLOCK **)a1 + 1),
      *((const WCHAR **)a1 + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  if ( v5 )
    RevertToSelf();
  return started;
}
