/*
 * XREFs of _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180001D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x1800146C8 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 */

int dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  CEtwProviderT<void>::Register();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__);
}
