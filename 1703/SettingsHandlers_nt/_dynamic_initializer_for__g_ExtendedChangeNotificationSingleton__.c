/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800025A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180012E08 (--0CExtendedChangeNotificationSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__(
        CExtendedChangeNotificationSingleton *a1)
{
  CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
