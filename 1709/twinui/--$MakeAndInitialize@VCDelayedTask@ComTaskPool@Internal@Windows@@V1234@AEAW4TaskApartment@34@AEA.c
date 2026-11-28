/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180096018
 * Callers:
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180095E78 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x180097354 (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CDelayedTask,Windows::Internal::ComTaskPool::CDelayedTask,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &,unsigned long &,unsigned long &,Windows::Internal::IComPoolTask * &>(
        Windows::Internal::ComTaskPool::CDelayedTask **result,
        Windows::Internal::TaskApartment *<args_0>,
        Windows::Internal::TaskOptions *<args_1>,
        unsigned int *<args_2>,
        unsigned int *<args_3>,
        Windows::Internal::IComPoolTask **<args_4>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *v10; // rax
  Windows::Internal::ComTaskPool::CDelayedTask *v11; // rbx
  unsigned int v12; // r9d
  Windows::Internal::TaskOptions v13; // r8d
  Windows::Internal::TaskApartment v14; // edx
  int v15; // edi
  Windows::Internal::IComPoolTask *pTask; // [rsp+28h] [rbp-20h]
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *)operator new(
                                                                                         0x28uLL,
                                                                                         &std::nothrow);
  v11 = (Windows::Internal::ComTaskPool::CDelayedTask *)v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
    v11->_hTimer = 0LL;
    v11->_pTask = 0LL;
    v11->__vftable = (Windows::Internal::ComTaskPool::CDelayedTask_vtbl *)Windows::Internal::ComTaskPool::CDelayedTask::`vftable';
    v11->_spThis.ptr_ = 0LL;
    v12 = *<args_2>;
    v13 = *<args_1>;
    v14 = *<args_0>;
    pTask = *<args_4>;
    object.ptr_ = v11;
    v15 = Windows::Internal::ComTaskPool::CDelayedTask::RuntimeClassInitialize(v11, v14, v13, v12, *<args_3>, pTask);
    if ( v15 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v15 = 0;
      *result = v11;
    }
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
