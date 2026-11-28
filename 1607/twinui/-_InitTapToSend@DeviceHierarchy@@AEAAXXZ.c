/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1805BC4BC
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805BC870 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_8e1879e05e43d444f77e03566a29d9a3_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_8e1879e05e43d444f77e03566a29d9a3_@@@Z @ 0x1805BB4C4 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_8e1879e05e43d444f77e03566a29d9a3_@@@WRL@M.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Start);
  if ( *((int *)this + 62) < 0
    || (Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_8e1879e05e43d444f77e03566a29d9a3_>(
          &v4,
          *((_QWORD *)this + 55)),
        (v2 = v4) == 0)
    || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 184LL))(*((_QWORD *)this + 26), v4),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2),
        v3 < 0) )
  {
    *(_WORD *)((char *)this + 433) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  }
}
