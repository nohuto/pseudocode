/*
 * XREFs of ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x180353F70
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall CBitBucketViewCB::_ChangeNotifyDeregister(ULONG *p, void *pData)
{
  SHChangeNotifyDeregister(*p);
  return 1LL;
}
