/*
 * XREFs of ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048790C
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailFromPath(__int64 a1, const WCHAR *a2, HDPA *a3)
{
  int appended; // ebx
  void *v5; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  appended = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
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
