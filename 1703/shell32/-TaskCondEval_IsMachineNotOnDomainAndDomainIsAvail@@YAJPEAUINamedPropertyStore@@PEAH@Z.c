/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027F030
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800FCC98 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18010B440 (IsNetpDomainJoinLicensingCheckPresent.c)
 */

__int64 __fastcall TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( IsNetpDomainJoinLicensingCheckPresent() && !(unsigned int)NetpDomainJoinLicensingCheck() )
    v3 = !IsOS_OS_DOMAINMEMBER();
  *a2 = v3;
  return 0LL;
}
