/*
 * XREFs of ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C2E0
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x18018CE70 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLObjectWithSite::GetSite(CWRLObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
  if ( v3 )
    return (**v3)(v3, a2);
  else
    return 2147500037LL;
}
