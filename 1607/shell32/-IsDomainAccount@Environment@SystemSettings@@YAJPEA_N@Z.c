/*
 * XREFs of ?IsDomainAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805439B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180012DC4 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDomainAccount(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = SHIsCurrentAccountDomainUser((__int64)this, (__int64)a2);
  return 0LL;
}
