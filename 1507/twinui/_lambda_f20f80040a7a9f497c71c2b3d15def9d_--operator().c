/*
 * XREFs of _lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator() @ 0x18050AD48
 * Callers:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUIController@@AEAAJAEBV_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@Z @ 0x18050A79C (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUICo.c)
 *     ?Run@?$CTaskWrapper@V_lambda_648323c4e96254f5e3d4d8034ce52004_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B560 (-Run@-$CTaskWrapper@V_lambda_648323c4e96254f5e3d4d8034ce52004_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180310CA0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Cl_ea_180310CA0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UIStatusChangedCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180311284 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionManagerEventHandler@@U-$Inter.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTaskWithDelay@V_lambda_2cd7469002897aca8d1bdd4415ebea8d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_2cd7469002897aca8d1bdd4415ebea8d_@@@Z @ 0x18050A5CC (--$QueueTaskWithDelay@V_lambda_2cd7469002897aca8d1bdd4415ebea8d_@@@ComTaskPool@Internal@Windows@.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C490 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator()(_BYTE *a1)
{
  char result; // al
  CPrivacyUIController *v3; // rcx
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile int *v7; // r10
  volatile int *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+38h] [rbp+10h] BYREF

  result = a1[8];
  *(_BYTE *)(*(_QWORD *)a1 + 108LL) = result;
  v3 = *(CPrivacyUIController **)a1;
  if ( *((_BYTE *)v3 + 108) || *((_BYTE *)v3 + 96) )
  {
    result = CPrivacyUIController::_ShowCameraStateWithLock(v3);
    v7 = *(volatile int **)a1;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + 108LL) )
    {
      v9 = *(volatile int **)a1;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<IStatusChangedCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          (__int64)v7,
          v4);
      v8 = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)v7);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_2cd7469002897aca8d1bdd4415ebea8d_>(
        v5,
        (__int64)v4,
        v6,
        (__int64 *)&v8);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v8);
      return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    }
  }
  return result;
}
