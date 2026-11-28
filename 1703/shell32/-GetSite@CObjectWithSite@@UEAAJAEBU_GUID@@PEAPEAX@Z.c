/*
 * XREFs of ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048C70
 * Callers:
 *     ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x180292290 (-GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectWithSite::GetSite(CObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  CSafeServiceSite *v3; // rcx
  __int64 (__fastcall *v4)(CSafeServiceSite *__hidden, const struct _GUID *, void **); // rax

  *a3 = 0LL;
  v3 = (CSafeServiceSite *)*((_QWORD *)this + 1);
  if ( !v3 )
    return 2147500037LL;
  v4 = **(__int64 (__fastcall ***)(CSafeServiceSite *__hidden, const struct _GUID *, void **))v3;
  if ( v4 == CSafeServiceSite::QueryInterface )
    return CSafeServiceSite::QueryInterface(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(CSafeServiceSite *, const struct _GUID *))v4)(v3, a2);
}
