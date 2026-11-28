/*
 * XREFs of ??0AutoHandleHKEY@Common@@QEAA@XZ @ 0x18004ED50
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     <none>
 */

Common::AutoHandleHKEY *__fastcall Common::AutoHandleHKEY::AutoHandleHKEY(Common::AutoHandleHKEY *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
