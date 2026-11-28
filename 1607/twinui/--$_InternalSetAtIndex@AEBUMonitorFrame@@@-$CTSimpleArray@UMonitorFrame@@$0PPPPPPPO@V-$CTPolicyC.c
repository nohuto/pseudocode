/*
 * XREFs of ??$_InternalSetAtIndex@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAX_KAEBUMonitorFrame@@@Z @ 0x18001B7E4
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800198BC (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_InternalSetAtIndex<MonitorFrame const &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v4 = (_QWORD *)(*a1 + 32 * a2);
  if ( v4 )
  {
    v5 = (__int64 *)(*a1 + 32 * a2);
    *v4 = *a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
    v4[1] = a3[1];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4 + 1);
    v6 = a3[2];
    v4[2] = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4[3] = a3[3];
    return Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4 + 3);
  }
  return result;
}
