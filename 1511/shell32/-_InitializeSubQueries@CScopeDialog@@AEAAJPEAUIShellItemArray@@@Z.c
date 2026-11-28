/*
 * XREFs of ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803AC7DC
 * Callers:
 *     ?SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803AA580 (-SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x1803A904C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CScopeDialog::_InitializeSubQueries(struct _DPA **this, struct IShellItemArray *a2)
{
  HDPA *v2; // r15
  int appended; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF

  v2 = this + 20;
  CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(this + 20);
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5) )
  {
    appended = 0;
    if ( a2 )
    {
      appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v10);
      if ( appended >= 0 )
      {
        v5 = v10;
        if ( v10 )
        {
          v6 = 0;
          while ( v6 < v5 )
          {
            appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                         a2,
                         v6,
                         &punk);
            if ( appended >= 0 )
            {
              appended = SHGetIDListFromObject(punk, &ppidl);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             ppidl);
                if ( appended < 0 )
                  CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v6;
            if ( appended < 0 )
              break;
            v5 = v10;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
