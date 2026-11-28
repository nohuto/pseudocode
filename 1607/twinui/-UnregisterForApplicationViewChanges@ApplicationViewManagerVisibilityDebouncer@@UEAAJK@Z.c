/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z @ 0x18008C520
 * Callers:
 *     ?Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ @ 0x180035650 (-Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ.c)
 *     ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x180148FC0 (-Destroy@SwitchItemCollection@@UEAAXXZ.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@WBA@EAAJK@Z @ 0x1801DCE10 (-UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@WBA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges(
        ApplicationViewManagerVisibilityDebouncer *this,
        unsigned int a2)
{
  return AgileRegistrationList::Unregister((ApplicationViewManagerVisibilityDebouncer *)((char *)this + 112), a2);
}
