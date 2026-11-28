/*
 * XREFs of ??0AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800B60CC
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     <none>
 */

Common::AutoNoImpersonateDuringScope *__fastcall Common::AutoNoImpersonateDuringScope::AutoNoImpersonateDuringScope(
        Common::AutoNoImpersonateDuringScope *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
