/*
 * XREFs of ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E50 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9284 (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEvent(
        TileDataLayerListener *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  char *v6; // rbp
  char *v7; // rbx
  struct IUnknown *v8; // r12
  struct _GUID v9; // xmm6
  char *v10; // r15
  __int64 v11; // rsi
  char *v12; // rax
  char *v13; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v14; // rcx
  void (*v15)(void); // rax
  DWORD CurrentThreadId; // eax
  volatile int *v17; // rdx
  int v18; // edi
  __int64 (__fastcall *v19)(__int64, volatile int *); // rax
  struct IUnknown *v21; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a3 )
    ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
  v6 = (char *)this - 24;
  if ( this == (TileDataLayerListener *)24 )
    v7 = 0LL;
  else
    v7 = v6 + 32;
  if ( v7 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *((_BYTE *)this + 68) )
  {
    TileDataLayerListener::HandleEventOnWorkerThread((TileDataLayerListener *)((char *)this - 24), a2, a3);
  }
  else
  {
    v8 = a3;
    v21 = a3;
    v9 = *a2;
    if ( a3 )
      ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
    v22[0] = v7;
    v10 = v7;
    if ( v7 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
    v11 = 0LL;
    v22[1] = 0LL;
    v12 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v14 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v12 = &CByValueOperationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
      *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      *((_DWORD *)v12 + 3) = 1;
      if ( v14 )
      {
        v15 = *(void (**)(void))(*(_QWORD *)v14 + 8LL);
        if ( (char *)v15 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v14);
        else
          v15();
      }
      *(_QWORD *)v13 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::`vftable';
      *((_QWORD *)v13 + 2) = v6;
      *(struct _GUID *)(v13 + 24) = v9;
      *((_QWORD *)v13 + 5) = 0LL;
      if ( v13 + 40 != (char *)&v21 )
      {
        *((_QWORD *)v13 + 5) = a3;
        v8 = 0LL;
      }
      *((_QWORD *)v13 + 6) = 0LL;
      if ( v13 + 48 != (char *)v22 )
      {
        *((_QWORD *)v13 + 6) = v7;
        v10 = 0LL;
      }
      v11 = (__int64)v13;
    }
    CurrentThreadId = GetCurrentThreadId();
    v18 = Windows::Internal::ComTaskPool::RunTask(1LL, 0LL, CurrentThreadId, 0LL, v11, 0LL);
    if ( v11 )
    {
      v19 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v11 + 16LL);
      if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v11,
          v17);
      else
        ((void (__fastcall *)(__int64))v19)(v11);
    }
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v18);
    if ( v10 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 )
      ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  if ( v7 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( a3 )
    ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->Release)(a3);
  return 0LL;
}
