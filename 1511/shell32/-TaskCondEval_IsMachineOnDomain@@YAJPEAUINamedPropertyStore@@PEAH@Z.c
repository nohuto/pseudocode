/*
 * XREFs of ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180153680
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801536A0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMachineOnDomain(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_DOMAINMEMBER();
  return 0LL;
}
