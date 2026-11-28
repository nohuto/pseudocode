/*
 * XREFs of ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_00bc7100e2758ed66a50927c71a06e62_@@@STAThreadPool@@SAJV_lambda_00bc7100e2758ed66a50927c71a06e62_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1804737B4
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180476A90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$QueueTask@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_b79ae78bee079ed58be1aa7565961160_@@@Z @ 0x180473AF0 (--$QueueTask@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180474204 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180474D20 (_lambda_00bc7100e2758ed66a50927c71a06e62_--__lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x180474DB0 (_lambda_b79ae78bee079ed58be1aa7565961160_--__lambda_b79ae78bee079ed58be1aa7565961160_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs,_lambda_00bc7100e2758ed66a50927c71a06e62_>(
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
    v3 = CMarshaledInterface::Marshal((__int64 *)&v9, (__int64)&GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_b79ae78bee079ed58be1aa7565961160_>(v4, v6);
    lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(v6);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
  return (unsigned int)v3;
}
