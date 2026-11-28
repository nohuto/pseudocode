/*
 * XREFs of ?OriginateError@details@wil@@YAXW4FailureType@2@J@Z @ 0x18004CC14
 * Callers:
 *     ?GetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18001C478 (-GetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAU.c)
 *     ?GetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18001C53C (-GetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEBAJPE.c)
 *     ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001C770 (-SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001C8D0 (-SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 (*wil::details::OriginateError())(void)
{
  __int64 (*result)(void); // rax

  result = wil::details::g_pfnOriginateCallback;
  if ( wil::details::g_pfnOriginateCallback )
    return (__int64 (*)(void))wil::details::g_pfnOriginateCallback();
  return result;
}
