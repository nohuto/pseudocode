/*
 * XREFs of CanDoNewFolderInFolderFromSite @ 0x1800A1F74
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180079E9C (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A1F50 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1FB0 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x1800A2368 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolderFromSite(IUnknown *a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  struct IShellItem *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)IUnknown_QueryCurrentItem(a1, a2, (void **)&v4) >= 0 )
  {
    v2 = CanDoNewFolderInFolder(v4);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
