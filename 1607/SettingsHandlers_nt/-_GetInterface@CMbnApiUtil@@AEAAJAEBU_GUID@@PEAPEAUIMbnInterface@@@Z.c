/*
 * XREFs of ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1802B47C4
 * Callers:
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1802B419C (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x1802B48B0 (-_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  HRESULT InterfaceMgr; // ebx
  LPOLESTR lpsz; // [rsp+50h] [rbp+18h] BYREF
  struct IMbnInterfaceManager *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x122u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x123u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
  }
  return (unsigned int)InterfaceMgr;
}
