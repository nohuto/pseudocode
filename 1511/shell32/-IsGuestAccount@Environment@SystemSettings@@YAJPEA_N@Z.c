/*
 * XREFs of ?IsGuestAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804ECD54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuestAccount(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountGuest() != 0;
  return 0LL;
}
