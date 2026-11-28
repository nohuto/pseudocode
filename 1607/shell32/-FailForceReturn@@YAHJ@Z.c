/*
 * XREFs of ?FailForceReturn@@YAHJ@Z @ 0x18014B164
 * Callers:
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800CE9D0 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     SimpleToRealIDListWithContext @ 0x1804FED5C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FailForceReturn(int a1)
{
  bool v2; // zf

  if ( a1 > -2147024672 )
  {
    if ( a1 == -2147024542 || a1 == -2147023696 || a1 == -2147023693 || a1 == -2147023673 || a1 == -2147023652 )
      return 1LL;
    v2 = a1 == -2144927486;
    goto LABEL_12;
  }
  if ( a1 != -2147024672 && a1 != -2147221008 )
  {
    if ( a1 <= -2147024895 )
      return 0LL;
    if ( a1 > -2147024893 && a1 != -2147024891 )
    {
      if ( a1 <= -2147024883 )
        return 0LL;
      if ( a1 > -2147024881 && a1 != -2147024843 )
      {
        v2 = a1 == -2147024829;
LABEL_12:
        if ( !v2 )
          return 0LL;
      }
    }
  }
  return 1LL;
}
