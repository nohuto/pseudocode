/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_81ebad6961ec2e0a30e722c95f5211d4_@@@details@wil@@QEAA@XZ @ 0x1800C4CD8
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$12 @ 0x18009025D (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$12.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_81ebad6961ec2e0a30e722c95f5211d4_>::~ScopeExitFn<_lambda_81ebad6961ec2e0a30e722c95f5211d4_>(
        __int64 **a1)
{
  __int64 v1; // rdi
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    if ( v1 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(**a1);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x99,
          (__int64)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v2);
    }
  }
}
