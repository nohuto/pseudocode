/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18029D8B8
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029C440 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18029BB08 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
 */

__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        HDPA *a3)
{
  int appended; // ebx
  void *v5; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  appended = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(a2, a2, &v7);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v7);
    v5 = v7;
    if ( appended >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)appended;
}
