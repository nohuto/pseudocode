/*
 * XREFs of ?Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z @ 0x18006B810
 * Callers:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x18006B2C0 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18006B34C (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CAppResolverNotifyWnd::RegisterArgs::Destroy(struct CAppResolverNotifyWnd::RegisterArgs *lpMem)
{
  void *v2; // rcx

  if ( lpMem )
  {
    v2 = (void *)*((_QWORD *)lpMem + 1);
    if ( v2 )
      CoTaskMemFree(v2);
    CZeroInitNew::operator delete(lpMem);
  }
}
