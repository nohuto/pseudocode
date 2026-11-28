/*
 * XREFs of ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_1978278a9d704df3519d3b24cae29742_@@@STAThreadPool@@SAJV_lambda_1978278a9d704df3519d3b24cae29742_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180479ABC
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18047BD10 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$QueueTask@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@Z @ 0x180479E04 (--$QueueTask@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18047A324 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18047ACF8 (_lambda_1978278a9d704df3519d3b24cae29742_--__lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_ @ 0x18047AD50 (_lambda_5dbcd2b8383bbf40d204909fd971e8ac_--__lambda_5dbcd2b8383bbf40d204909fd971e8ac_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,_lambda_1978278a9d704df3519d3b24cae29742_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  SizeConversionViewInfo *v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal((__int64 *)&v9, (__int64)&GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>(v4, v6);
    lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_(v6);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_(a1);
  return (unsigned int)v3;
}
