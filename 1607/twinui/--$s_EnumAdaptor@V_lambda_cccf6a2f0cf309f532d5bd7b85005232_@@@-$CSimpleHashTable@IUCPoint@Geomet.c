/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_cccf6a2f0cf309f532d5bd7b85005232_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cccf6a2f0cf309f532d5bd7b85005232_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F77B0
 * Callers:
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F936C (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     _lambda_c80a7b66bda12dc82086318fbf2237da_::operator() @ 0x1803F7A0C (_lambda_c80a7b66bda12dc82086318fbf2237da_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_cccf6a2f0cf309f532d5bd7b85005232_>(
        _QWORD **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_c80a7b66bda12dc82086318fbf2237da_::operator()(**a1, *a2, *a3) != 0;
}
