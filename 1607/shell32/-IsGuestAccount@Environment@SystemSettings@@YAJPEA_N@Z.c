/*
 * XREFs of ?IsGuestAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544250
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804ED838 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuestAccount(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountGuest() != 0;
  return 0LL;
}
