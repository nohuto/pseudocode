/*
 * XREFs of ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1802DFFC4
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DC7C0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800F75BC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::SetInclusionExclusionLists(
        struct _DPA **this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        unsigned int a5)
{
  HDPA *v5; // rbp
  struct _DPA **v7; // r14
  HRESULT v10; // ebx
  unsigned int v11; // edi
  int appended; // eax
  WCHAR *v13; // rcx
  unsigned int v14; // edi
  int v15; // eax
  WCHAR *v16; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-58h] BYREF

  v5 = this + 74;
  v7 = this + 75;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v7);
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v7, a5) )
    return (unsigned int)-2147024882;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= a5 )
      break;
    v10 = SHStrDupW(a4[v11], &ppwsz);
    if ( v10 >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v7, ppwsz);
      v13 = ppwsz;
      v10 = appended;
      if ( appended >= 0 )
        v13 = 0LL;
      ppwsz = v13;
      CoTaskMemFree(v13);
    }
    ++v11;
  }
  while ( v10 >= 0 );
  if ( v10 >= 0 )
  {
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v5, a3) )
    {
      v10 = 0;
      v14 = 0;
      do
      {
        if ( v14 >= a3 )
          break;
        v10 = SHStrDupW(a2[v14], &ppwsz);
        if ( v10 >= 0 )
        {
          v15 = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v5, ppwsz);
          v16 = ppwsz;
          v10 = v15;
          if ( v15 >= 0 )
            v16 = 0LL;
          ppwsz = v16;
          CoTaskMemFree(v16);
        }
        ++v14;
      }
      while ( v10 >= 0 );
      return (unsigned int)v10;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
