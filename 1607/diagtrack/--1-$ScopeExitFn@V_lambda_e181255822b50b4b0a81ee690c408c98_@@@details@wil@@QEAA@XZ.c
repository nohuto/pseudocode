/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e181255822b50b4b0a81ee690c408c98_@@@details@wil@@QEAA@XZ @ 0x18009EC20
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification_::_1_::dtor$2 @ 0x1800A534B (_Microsoft--Diagnostics--CSettingsManager--ProcessPushNotification_--_1_--dtor$2.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18007BBBC (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_e181255822b50b4b0a81ee690c408c98_>::~ScopeExitFn<_lambda_e181255822b50b4b0a81ee690c408c98_>(
        __int64 *a1)
{
  __int64 v1; // r9
  int Index; // eax
  __int64 v3; // r9

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    Index = JsonBuilder::NextIndex(*(JsonBuilder **)v1, *(_DWORD *)(v1 + 8));
    *(_DWORD *)(v3 + 8) = Index;
  }
}
