/*
 * XREFs of ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x18006CA84
 * Callers:
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180074730 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800747D0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18007C090 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18008D070 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Mi.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800C8D30 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataMod.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800F13D0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Data.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801F34C0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::UserImpersonator::StartImpersonating(
        SystemSettings::DataModel::UserImpersonator *this,
        void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    if ( ImpersonateLoggedOnUser(a2) )
      *(_BYTE *)this = 1;
    else
      return GetLastError();
  }
  return v2;
}
