/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D07E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_>::Run(
        __int64 a1)
{
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 16) + 264LL), 0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 16), (const WCHAR *)&stru_18028EEF8);
}
