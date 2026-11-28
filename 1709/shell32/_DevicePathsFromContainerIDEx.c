/*
 * XREFs of _DevicePathsFromContainerIDEx @ 0x1802DEA10
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DA900 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1802DADF0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802DBF00 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1802DDDF0 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800249D8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FE40C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DevicePathsFromContainerIDEx(__int64 a1, __int64 a2, struct _DPA **a3)
{
  HRESULT Objects; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // r14
  int appended; // eax
  WCHAR *v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-69h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-61h] BYREF
  char v14; // [rsp+50h] [rbp-59h] BYREF
  _DWORD v15[3]; // [rsp+54h] [rbp-55h] BYREF
  int v16; // [rsp+60h] [rbp-49h] BYREF
  DEVPROPKEY v17; // [rsp+68h] [rbp-41h]
  int v18; // [rsp+7Ch] [rbp-2Dh]
  __int64 v19; // [rsp+80h] [rbp-29h]
  int v20; // [rsp+88h] [rbp-21h]
  int v21; // [rsp+8Ch] [rbp-1Dh]
  __int64 v22; // [rsp+90h] [rbp-19h]
  int v23; // [rsp+98h] [rbp-11h]
  DEVPROPKEY v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+B4h] [rbp+Bh]
  __int64 v26; // [rsp+B8h] [rbp+Fh]
  int v27; // [rsp+C0h] [rbp+17h]
  int v28; // [rsp+C4h] [rbp+1Bh]
  char *v29; // [rsp+C8h] [rbp+1Fh]

  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a3, 8) )
  {
    Objects = -2147024882;
LABEL_12:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a3);
    return (unsigned int)Objects;
  }
  v17 = DEVPKEY_Device_ContainerId;
  v24 = DEVPKEY_DeviceInterface_Enabled;
  v16 = 2;
  v29 = &v14;
  v23 = 2;
  v14 = -1;
  v18 = 0;
  v19 = 0LL;
  v20 = 13;
  v21 = 16;
  v22 = a1;
  v25 = 0;
  v26 = 0LL;
  v27 = 17;
  v28 = 1;
  v15[0] = 0;
  v12 = 0LL;
  Objects = DevGetObjects(1LL, 0LL, 0LL, 0LL, 1, &v16, v15, &v12);
  if ( Objects < 0 )
    goto LABEL_12;
  v6 = v15[0];
  for ( i = 0; i < v15[0]; ++i )
  {
    v8 = 32LL * i;
    if ( DPA_Search(*a3, *(void **)(v8 + v12 + 8), 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) == -1 )
    {
      Objects = SHStrDupW(*(LPCWSTR *)(v8 + v12 + 8), &ppwsz);
      if ( Objects >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, ppwsz);
        v10 = ppwsz;
        Objects = appended;
        if ( appended >= 0 )
          v10 = 0LL;
        ppwsz = v10;
        CoTaskMemFree(v10);
      }
    }
    v6 = v15[0];
  }
  DevFreeObjects(v6, v12);
  if ( Objects < 0 )
    goto LABEL_12;
  return (unsigned int)Objects;
}
