/*
 * XREFs of ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E71F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E6D60 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E7064 (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEvent(
        TileDataLayerAppResolverReconciler **this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  TileDataLayerAppResolverReconciler **v6; // rbp
  char *v7; // rbx
  struct _GUID v8; // xmm6
  volatile signed __int32 *v9; // rsi
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rsi
  void (__fastcall *v13)(struct Microsoft::WRL::Details::ModuleBase *); // r15
  DWORD CurrentThreadId; // eax
  int v15; // ebp
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a3 )
    ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
  v6 = this - 3;
  if ( this == (TileDataLayerAppResolverReconciler **)24 )
    v7 = 0LL;
  else
    v7 = (char *)(v6 + 4);
  if ( v7 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *((_BYTE *)this + 68) )
  {
    TileDataLayerListener::HandleEventOnWorkerThread(this - 3, a2, a3);
  }
  else
  {
    v8 = *a2;
    if ( a3 )
      ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
    if ( v7 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
    v9 = 0LL;
    v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v12 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v10 = &CByValueOperationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
      *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      v10[3] = 1;
      if ( v12 )
      {
        v13 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL);
        if ( (char *)v13 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v12);
        else
          v13(v12);
      }
      *(_QWORD *)v11 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::`vftable';
      *((_QWORD *)v11 + 2) = v6;
      *(struct _GUID *)(v11 + 6) = v8;
      *((_QWORD *)v11 + 5) = a3;
      if ( a3 )
        ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
      *((_QWORD *)v11 + 6) = v7;
      if ( v7 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
      v9 = v11;
    }
    CurrentThreadId = GetCurrentThreadId();
    v15 = Windows::Internal::ComTaskPool::RunTask(1LL, 0LL, CurrentThreadId);
    if ( v9 )
    {
      v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
      if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
      else
        v16(v9);
    }
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v15,
        (int)v9);
    if ( v7 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( a3 )
      ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->Release)(a3);
  }
  if ( v7 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( a3 )
    ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->Release)(a3);
  return 0LL;
}
