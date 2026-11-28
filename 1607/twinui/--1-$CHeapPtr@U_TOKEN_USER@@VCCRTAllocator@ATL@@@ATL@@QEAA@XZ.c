/*
 * XREFs of ??1?$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180185FE0
 * Callers:
 *     _anonymous_namespace_::getSidStringFromToken @ 0x180185F38 (_anonymous_namespace_--getSidStringFromToken.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>::~CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>(void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
