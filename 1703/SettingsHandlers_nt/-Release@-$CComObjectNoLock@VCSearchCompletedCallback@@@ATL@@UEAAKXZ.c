/*
 * XREFs of ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x180247940
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x18004034C (-SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180214994 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::Release(int *a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx
  unsigned int v4; // edi

  v4 = ATL::CComMultiThreadModel::SafeDecrementReference(a1 + 2);
  if ( !v4 && a1 )
  {
    *v3 = -1073741823;
    *(_QWORD *)a1 = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
    std::function<long (void)>::~function<long (void)>((__int64)(a1 + 8), v2);
    operator delete(a1);
  }
  return v4;
}
