/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1805B4044
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1805B3724 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x1805B39FC (-_InitAppStoreCheck@AppInfo@@AEAAXXZ.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1805B3A48 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1805B3C5C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1805B3DF0 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IUnknown *a3)
{
  if ( (int)CMarshaledInterface::Marshal(
              (__int64 *)this + 1,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              (__int64)a2,
              2) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
