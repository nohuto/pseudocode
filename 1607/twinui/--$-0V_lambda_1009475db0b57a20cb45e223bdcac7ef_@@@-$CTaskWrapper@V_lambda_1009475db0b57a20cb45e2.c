/*
 * XREFs of ??$?0V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B342C
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B3604 (--$Make@V-$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804B462C (--0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 16) = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_QWORD *)(a1 + 64) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 48) = v5;
  *((_BYTE *)a2 + 56) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot(a1 + 80, a2 + 8);
  *(_BYTE *)(a1 + 392) = *((_BYTE *)a2 + 376);
  return a1;
}
