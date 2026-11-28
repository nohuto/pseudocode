/*
 * XREFs of ?Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z @ 0x180058970
 * Callers:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x180058454 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x180058524 (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 * Callees:
 *     ??_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z @ 0x18005898C (--_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z.c)
 */

void __fastcall CAppResolverNotifyWnd::RegisterArgs::Destroy(
        struct CAppResolverNotifyWnd::RegisterArgs *a1,
        unsigned int a2)
{
  if ( a1 )
    CAppResolverNotifyWnd::RegisterArgs::`scalar deleting destructor'(a1, a2);
}
