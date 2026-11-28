/*
 * XREFs of ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180335600
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180110868 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x180334CB0 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CTaskbandPin>::Release(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1805EE868);
    if ( v1 )
      ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1805EE868);
  }
  return v2;
}
