/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804D7E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5430 (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 *     ??$QueueTaskWithDelay@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@Z @ 0x1804D5570 (--$QueueTaskWithDelay@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@.c)
 *     _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x1804D58BC (_lambda_a020c7675e871b9f2798e44b3b28dbfa_--__lambda_a020c7675e871b9f2798e44b3b28dbfa_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x1804D8898 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x1805807E4 (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  int AnimationDuration; // eax
  DWORD v8; // edi
  struct IDataTransferBroker *v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v14; // [rsp+20h] [rbp-30h]
  struct IDataTransferBroker *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  struct IDataTransferBroker *v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v4 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
         (__int64 *)this + 22,
         (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v19);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 288LL))(v19);
    if ( v4 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      AnimationDuration = GetAnimationDuration(v6, v5, (unsigned int *)&v18);
      v8 = (unsigned int)v18;
      if ( AnimationDuration < 0 )
        v8 = 550;
      v9 = (CDataTransferBrokerCallbacks *)((char *)this - 56);
      v18 = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v18 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v15 = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
      v16 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
      v17 = v19;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      CurrentThreadId = GetCurrentThreadId();
      v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_a020c7675e871b9f2798e44b3b28dbfa_>(
             v12,
             v11,
             CurrentThreadId,
             v8,
             v14,
             &v15);
      lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_((__int64 *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( v9 )
        (*(void (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v4;
}
