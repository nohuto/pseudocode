/*
 * XREFs of ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800BD934
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180023D44 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x1800BD9CC (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x18018C80C (--$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueueDelayedTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        unsigned int dwMillisecondsFromNow,
        Windows::Internal::IComPoolTask *pTask,
        IUnknown **ppDelayedTask)
{
  IUnknown **v6; // rsi
  IUnknown **v7; // rbx
  unsigned int v8; // edi
  IUnknown ***v10; // rax
  Windows::Internal::ComTaskPool::CDelayedTaskLifetime *ptr; // rcx
  IUnknown **v12; // r14
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTaskLifetime> result; // [rsp+38h] [rbp-8h] BYREF
  Windows::Internal::TaskApartment arg1; // [rsp+70h] [rbp+30h] BYREF
  Windows::Internal::TaskOptions arg2; // [rsp+78h] [rbp+38h] BYREF
  unsigned int arg3; // [rsp+80h] [rbp+40h] BYREF
  unsigned int arg4; // [rsp+88h] [rbp+48h] BYREF

  arg4 = dwMillisecondsFromNow;
  arg3 = dwCallingContext;
  arg2 = options;
  arg1 = apartment;
  v6 = ppDelayedTask;
  if ( ppDelayedTask )
    *ppDelayedTask = 0LL;
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_4;
  v10 = (IUnknown ***)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime>(&result);
  if ( &ppDelayedTask != v10 )
  {
    v7 = *v10;
    *v10 = 0LL;
  }
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
LABEL_4:
    ppDelayedTask = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&ppDelayedTask);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CDelayedTask,Windows::Internal::ComTaskPool::CDelayedTask,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &,unsigned long &,unsigned long &,Windows::Internal::IComPoolTask * &>(
           (Windows::Internal::ComTaskPool::CDelayedTask **)&ppDelayedTask,
           &arg1,
           &arg2,
           &arg3,
           &arg4,
           &pTask);
    if ( v7 )
    {
      v12 = ppDelayedTask;
      if ( v7[2] != (IUnknown *)ppDelayedTask )
      {
        v13.ptr_ = (IAppLayoutItem *)ppDelayedTask;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
        v13.ptr_ = (IAppLayoutItem *)v7[2];
        v7[2] = (IUnknown *)v12;
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&v13);
      }
      *v6 = (IUnknown *)v7;
    }
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&ppDelayedTask);
  }
  return v8;
}
