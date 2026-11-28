/*
 * XREFs of ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18012DF8C
 * Callers:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@AEAPEAUIImmersiveMonitor@@AEAH2AEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18012DB94 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIAppli.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SizeConversionViewInfo::RuntimeClassInitialize(
        SizeConversionViewInfo *this,
        struct IImmersiveMonitor *a2,
        int a3,
        int a4,
        struct IApplicationViewTitlebarConfiguration *a5)
{
  CImmersiveMonitor *v8; // rcx
  __int64 (__fastcall *v9)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  unsigned int v11; // ebx
  int ScaleFactorForMonitor; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HMONITOR v17; // [rsp+40h] [rbp+8h] BYREF
  int v18; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 2, (__int64)a2);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 4, (__int64)a5);
  if ( a4 )
    *((_DWORD *)this + 6) |= 1u;
  if ( a3 )
    *((_DWORD *)this + 6) |= 2u;
  v8 = (CImmersiveMonitor *)*((_QWORD *)this + 2);
  v9 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v8 + 40LL);
  if ( v9 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(v8, &v17);
  else
    Handle = v9(v8, &v17);
  v11 = Handle;
  if ( Handle < 0 )
  {
    v14 = (unsigned int)Handle;
    v15 = 60LL;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v17, &v18);
    v11 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      *((_DWORD *)this + 10) = v18;
      return 0LL;
    }
    v14 = (unsigned int)ScaleFactorForMonitor;
    v15 = 63LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (const char *)v14);
  return v11;
}
