/*
 * XREFs of ?GetDataLayerManager@CAppResolver@@UEAAJPEAPEAUIAppResolverDataLayerManager@@@Z @ 0x180568280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::GetDataLayerManager(CAppResolver *this, struct IAppResolverDataLayerManager **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppResolverDataLayerManager **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_9e691be5_b19d_4791_bd3e_ca54d261b845,
           a2);
}
