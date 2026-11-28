/*
 * XREFs of _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FAF80 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_49e2a482308501440ef3a1c22ba39cb5_@@_N@Z @ 0x1801FB108 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FB334 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@.c)
 *     _lambda_8f8e02938c7bfd602f428acdb1440bb5_::__lambda_8f8e02938c7bfd602f428acdb1440bb5_ @ 0x1801FF724 (_lambda_8f8e02938c7bfd602f428acdb1440bb5_--__lambda_8f8e02938c7bfd602f428acdb1440bb5_.c)
 *     ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180201A80 (--_E-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Found.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$5 @ 0x18020A7C8 (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_(
        UserPageTelemetry::ConnectMSAccountInvoke *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke(this);
}
