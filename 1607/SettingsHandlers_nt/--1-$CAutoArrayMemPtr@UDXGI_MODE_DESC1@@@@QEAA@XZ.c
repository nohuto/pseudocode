/*
 * XREFs of ??1?$CAutoArrayMemPtr@UDXGI_MODE_DESC1@@@@QEAA@XZ @ 0x1800D82F4
 * Callers:
 *     _CDisplayData::_GetStereoModes_::_1_::dtor$1 @ 0x1800DEAC8 (_CDisplayData--_GetStereoModes_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<DXGI_MODE_DESC1>::~CAutoArrayMemPtr<DXGI_MODE_DESC1>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
