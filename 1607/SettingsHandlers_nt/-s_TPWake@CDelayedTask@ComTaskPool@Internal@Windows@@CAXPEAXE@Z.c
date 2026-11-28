/*
 * XREFs of ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x1800C8820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x1800C50A4 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C7C3C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v2);
  Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer((Windows::Internal::ComTaskPool::CDelayedTask *)a1);
  Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(*(struct Windows::Internal::ComTaskPool::TaskData **)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
}
