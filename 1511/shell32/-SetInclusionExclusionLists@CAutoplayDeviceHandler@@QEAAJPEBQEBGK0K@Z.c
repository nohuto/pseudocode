/*
 * XREFs of ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1803056D8
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180301E50 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::SetInclusionExclusionLists(
        struct _DPA **this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        unsigned int a5)
{
  HDPA *v5; // rbp
  struct _DPA **v10; // r14
  HRESULT v11; // ebx
  unsigned int v12; // edi
  int appended; // eax
  WCHAR *v14; // rcx
  unsigned int v15; // edi
  int v16; // eax
  WCHAR *v17; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-58h] BYREF

  v5 = this + 74;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  v10 = this + 75;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v10);
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v10, a5) )
    return (unsigned int)-2147024882;
  v11 = 0;
  v12 = 0;
  do
  {
    if ( v12 >= a5 )
      break;
    v11 = SHStrDupW(a4[v12], &ppwsz);
    if ( v11 >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v10, ppwsz);
      v14 = ppwsz;
      v11 = appended;
      if ( appended >= 0 )
        v14 = 0LL;
      ppwsz = v14;
      CoTaskMemFree(v14);
    }
    ++v12;
  }
  while ( v11 >= 0 );
  if ( v11 >= 0 )
  {
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v5, a3) )
    {
      v11 = 0;
      v15 = 0;
      do
      {
        if ( v15 >= a3 )
          break;
        v11 = SHStrDupW(a2[v15], &ppwsz);
        if ( v11 >= 0 )
        {
          v16 = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v5, ppwsz);
          v17 = ppwsz;
          v11 = v16;
          if ( v16 >= 0 )
            v17 = 0LL;
          ppwsz = v17;
          CoTaskMemFree(v17);
        }
        ++v15;
      }
      while ( v11 >= 0 );
      return (unsigned int)v11;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
