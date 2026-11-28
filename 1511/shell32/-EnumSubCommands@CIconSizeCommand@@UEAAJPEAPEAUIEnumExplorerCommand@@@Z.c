/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802DB330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1802DA464 @ 0x1802DA464 (sub_1802DA464.c)
 *     sub_1802DA5F8 @ 0x1802DA5F8 (sub_1802DA5F8.c)
 */

__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v4; // rdx
  int appended; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // esi
  __int128 v8; // xmm0
  int v9; // eax
  __int64 *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  char *v14; // [rsp+38h] [rbp-28h]
  HDPA *p_hdpa; // [rsp+40h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    appended = 0;
    v14 = (char *)this - 16;
    v6 = &unk_180685550;
    v7 = 0;
    while ( appended >= 0 )
    {
      v8 = *(_OWORD *)v6;
      v9 = v6[4];
      p_hdpa = 0LL;
      v12 = v8;
      v13 = v9;
      appended = sub_1802DA5F8((struct ICON_SIZE_PARAM *)&v12, v4, &p_hdpa);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     &hdpa,
                     p_hdpa);
        v10 = (__int64 *)p_hdpa;
        if ( appended >= 0 )
          v10 = 0LL;
        p_hdpa = (HDPA *)v10;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&p_hdpa);
      ++v7;
      v6 += 5;
      if ( v7 >= 8 )
      {
        if ( appended >= 0 )
        {
          p_hdpa = &hdpa;
          appended = sub_1802DA464((__int64 **)&p_hdpa, v4, a2);
        }
        break;
      }
    }
  }
  else
  {
    appended = -2147024882;
  }
  if ( hdpa && !IsProcessShutdownInProgress() && hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
