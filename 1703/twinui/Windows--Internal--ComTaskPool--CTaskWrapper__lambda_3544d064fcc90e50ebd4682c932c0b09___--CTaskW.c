/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18044636C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x180446678 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *lambda,
        __int64 a2)
{
  std::_Ref_count_base *v4; // rax
  __int64 v5; // rbx
  CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> *v6; // rdx
  CAgileObjectContainer *ptr; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)&lambda[1].gap8 = *(_DWORD *)(a2 + 8);
  v4 = *(std::_Ref_count_base **)(a2 + 16);
  v5 = a2 + 24;
  lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)v4;
  v6 = (CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> *)&lambda[2].gap8;
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  lambda[3].__vftable = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)v5 )
  {
    lambda[3].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl **)(v5 + 8);
    *(_QWORD *)(v5 + 8) = 0LL;
    ptr = v6->spMarshalSplashScreenUI.ptr_;
    v6->spMarshalSplashScreenUI.ptr_ = *(CAgileObjectContainer **)v5;
    *(_QWORD *)v5 = ptr;
  }
}
