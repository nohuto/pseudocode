/*
 * XREFs of SHIsSameObject_12 @ 0x18016CBF0
 * Callers:
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUITaskWindow@@W4UpdateAppDataReason@1@@Z @ 0x18007A004 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@.c)
 *     ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ @ 0x180097490 (-IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ.c)
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60 (-GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV-$CCoSimpleArray@V-$ComPtr@.c)
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z @ 0x18016B2FC (-IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInter.c)
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016B444 (-IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveAp.c)
 *     ?RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z @ 0x18016C620 (-RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z.c)
 *     ?s_IsVisibilityOverrideOn@CImmersiveApp@@SA_NPEAV1@@Z @ 0x18016CB10 (-s_IsVisibilityOverrideOn@CImmersiveApp@@SA_NPEAV1@@Z.c)
 *     ??$FindEx@VCImmersiveMonitorFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveMonitorFinder@@AEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801A31AC (--$FindEx@VCImmersiveMonitorFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveMonitor@@@WRL@Mic.c)
 *     ??$ForEachBackwards@V_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAXAEBV_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@Z @ 0x18028C130 (--$ForEachBackwards@V_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@-$CActivationBasedCollection@V-.c)
 *     _lambda_8d0ab586cd065271f427bd7ab75519d7_::operator() @ 0x18028D5D0 (_lambda_8d0ab586cd065271f427bd7ab75519d7_--operator().c)
 * Callees:
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject_12(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == a2 )
    return 1LL;
  v7 = 0LL;
  v6 = 0LL;
  if ( (int)_QueryIdentityIUnknown(a1, &v7) >= 0 )
  {
    v5 = _QueryIdentityIUnknown(a2, &v6);
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
    ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
    if ( v5 >= 0 && v7 == v6 )
      return 1;
  }
  return v2;
}
