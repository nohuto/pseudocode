/*
 * XREFs of ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D7B0
 * Callers:
 *     ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x18028E760 (-GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObjectWithSite::GetSite(CObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  CSafeServiceSite *v3; // rcx
  HRESULT (__fastcall *v4)(CSafeServiceSite *, const struct _GUID *, void **); // rax

  *a3 = 0LL;
  v3 = (CSafeServiceSite *)*((_QWORD *)this + 1);
  if ( !v3 )
    return -2147467259;
  v4 = **(HRESULT (__fastcall ***)(CSafeServiceSite *, const struct _GUID *, void **))v3;
  if ( v4 == CSafeServiceSite::QueryInterface )
    return CSafeServiceSite::QueryInterface(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(CSafeServiceSite *, const struct _GUID *))v4)(v3, a2);
}
