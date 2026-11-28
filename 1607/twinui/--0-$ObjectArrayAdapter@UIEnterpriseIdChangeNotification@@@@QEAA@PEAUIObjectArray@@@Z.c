/*
 * XREFs of ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1804BDFE0
 * Callers:
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x1804BE16C (_lambda_4eac433ba236deffb381b6a9968cdb22_--operator().c)
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1804BE21C (_lambda_932fabe70d9c42a2969d1b7f629c55e7_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1804BE870 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  return a1;
}
