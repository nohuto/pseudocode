/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1804AF814
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803AA680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppInfo@@AEAA@XZ @ 0x1804AF6E8 (--0AppInfo@@AEAA@XZ.c)
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804B0160 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall AppInfo::Create(IUnknown *punkObjectSite, IImmersiveMonitor *pMonitor, AppInfo **ppAppInfo)
{
  AppInfo *v7; // rax
  AppInfo *v8; // rax
  AppInfo *v9; // rdi

  *ppAppInfo = 0LL;
  if ( !punkObjectSite )
    return 2147942487LL;
  v7 = (AppInfo *)operator new(0xE8uLL, &std::nothrow);
  if ( v7 )
  {
    AppInfo::AppInfo(v7);
    v9 = v8;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    AppInfo::_Initialize(v9, punkObjectSite, pMonitor);
    *ppAppInfo = v9;
  }
  return v9 == 0LL ? 0x8007000E : 0;
}
