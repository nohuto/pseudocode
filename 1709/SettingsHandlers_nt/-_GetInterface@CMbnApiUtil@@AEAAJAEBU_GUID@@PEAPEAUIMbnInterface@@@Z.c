/*
 * XREFs of ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180212D58
 * Callers:
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180212740 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x180212E40 (-_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  HRESULT InterfaceMgr; // ebx
  LPOLESTR lpsz; // [rsp+50h] [rbp+18h] BYREF
  struct IMbnInterfaceManager *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x126u, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
  }
  lpsz = 0LL;
  *a3 = 0LL;
  InterfaceMgr = StringFromIID(rclsid, &lpsz);
  if ( InterfaceMgr >= 0 )
  {
    InterfaceMgr = CMbnApiUtil::_GetInterfaceMgr(this, &v9);
    if ( InterfaceMgr >= 0 )
      InterfaceMgr = ((__int64 (__fastcall *)(struct IMbnInterfaceManager *, LPOLESTR, struct IMbnInterface **))v9->lpVtbl->GetInterface)(
                       v9,
                       lpsz,
                       a3);
    CoTaskMemFree(lpsz);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x127u, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
  }
  return (unsigned int)InterfaceMgr;
}
