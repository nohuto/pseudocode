/*
 * XREFs of ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802B4254
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800B09A8 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1802B419C (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x1802B43E0 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::UpdateProfile(
        CMbnApiUtil *this,
        IID *rclsid,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  int MbnInterface; // ebx
  struct IMbnInterface *v12; // [rsp+30h] [rbp-28h] BYREF
  struct IMbnConnectionProfileManager *v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
  }
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v12);
  v9 = 0LL;
  v14 = 0LL;
  if ( a3 && a4 )
  {
    MbnInterface = CMbnApiUtil::GetMbnInterface(this, rclsid, &v12);
    if ( MbnInterface >= 0 )
    {
      MbnInterface = CMbnApiUtil::_GetConnectionProfileMgr(this, &v13);
      if ( MbnInterface >= 0 )
      {
        MbnInterface = ((__int64 (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, const unsigned __int16 *, __int64 *))v13->lpVtbl->GetConnectionProfile)(
                         v13,
                         v12,
                         a3,
                         &v14);
        if ( MbnInterface >= 0 )
          MbnInterface = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 32LL))(v14, a4);
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
    }
    v9 = v14;
  }
  else
  {
    if ( (PVOID *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(v8 + 16), 0x61u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
      v9 = v14;
    }
    MbnInterface = -2147467261;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
  return (unsigned int)MbnInterface;
}
