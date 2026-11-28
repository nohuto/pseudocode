/*
 * XREFs of ??$?0V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@Z @ 0x180479058
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@Z @ 0x180479888 (--$Make@V-$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x1804747A0 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>::CTaskWrapper<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>::`vftable';
  CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>(a1 + 16, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  return a1;
}
