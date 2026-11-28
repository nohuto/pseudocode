/*
 * XREFs of ??$?0V_lambda_cff60705464072eed0417de7545629fa_@@@?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_cff60705464072eed0417de7545629fa_@@@Z @ 0x1804BDC94
 * Callers:
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1804BE630 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _QWORD *v7; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::`vftable';
  v4 = a2 + 4;
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v5 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v5;
  *(_BYTE *)(a1 + 40) = *((_BYTE *)a2 + 24);
  *(_BYTE *)(a1 + 41) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (__int64 *)(a1 + 48) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 48) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 56) = a2[5];
  v6 = *((_DWORD *)a2 + 12);
  v7 = a2 + 7;
  *(_DWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( (_QWORD *)(a1 + 72) != v7 )
  {
    *(_QWORD *)(a1 + 72) = *v7;
    *v7 = 0LL;
  }
  return a1;
}
