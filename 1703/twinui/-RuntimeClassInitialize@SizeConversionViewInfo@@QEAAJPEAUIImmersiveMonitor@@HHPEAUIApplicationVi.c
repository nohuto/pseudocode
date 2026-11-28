/*
 * XREFs of ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18008B3B8
 * Callers:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@AEAPEAUIImmersiveMonitor@@AEAH2AEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18008D6BC (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIAppli.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SizeConversionViewInfo::RuntimeClassInitialize(
        SizeConversionViewInfo *this,
        IImmersiveMonitor *monitor,
        int hasAppDrawnTitleBar,
        int hasChrome,
        IApplicationViewTitlebarConfiguration *titlebarConfig)
{
  IImmersiveMonitor *ptr; // rcx
  IApplicationViewTitlebarConfiguration *v10; // rdi
  IApplicationViewTitlebarConfiguration *v11; // rcx
  IImmersiveMonitor *v12; // rcx
  __int64 (__fastcall *GetHandle)(CImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  HRESULT ScaleFactorForMonitor; // edi
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HMONITOR__ *hmon; // [rsp+40h] [rbp+8h] BYREF
  DEVICE_SCALE_FACTOR monitorScale; // [rsp+50h] [rbp+18h] BYREF

  if ( this->m_monitor.ptr_ != monitor )
  {
    if ( monitor )
      monitor->AddRef(monitor);
    ptr = this->m_monitor.ptr_;
    this->m_monitor.ptr_ = monitor;
    if ( ptr )
      ptr->Release(ptr);
  }
  v10 = titlebarConfig;
  if ( this->m_titlebarConfig.ptr_ != titlebarConfig )
  {
    if ( titlebarConfig )
      titlebarConfig->AddRef(titlebarConfig);
    v11 = this->m_titlebarConfig.ptr_;
    this->m_titlebarConfig.ptr_ = v10;
    if ( v11 )
      v11->Release(v11);
  }
  if ( hasChrome )
    this->m_chromeFlags |= 1u;
  if ( hasAppDrawnTitleBar )
    this->m_chromeFlags |= 2u;
  v12 = this->m_monitor.ptr_;
  GetHandle = (__int64 (__fastcall *)(CImmersiveMonitor *, HMONITOR__ **))v12->GetHandle;
  if ( GetHandle == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)v12, &hmon);
  else
    Handle = GetHandle((CImmersiveMonitor *)v12, &hmon);
  ScaleFactorForMonitor = Handle;
  if ( Handle < 0 )
  {
    v17 = 60;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &monitorScale);
    if ( ScaleFactorForMonitor >= 0 )
    {
      this->m_clientScale = monitorScale;
      return 0LL;
    }
    v17 = 63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    ScaleFactorForMonitor);
  return (unsigned int)ScaleFactorForMonitor;
}
