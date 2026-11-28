/*
 * XREFs of wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x1800553B4
 * Callers:
 *     _SystemSettings::DataModel::CActionSetting::Invoke_::_1_::dtor$0 @ 0x180061D2E (_SystemSettings--DataModel--CActionSetting--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDataSetting::SetValue_::_1_::dtor$0 @ 0x180065DF0 (_SystemSettings--DataModel--CDataSetting--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___(
        __int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(SystemSettings::DataModel::CSettingBase **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *((_BYTE *)v1 + 160) )
      *((_BYTE *)v1 + 162) = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService(v1);
  }
}
