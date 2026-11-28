/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ccacb85ef3a0b5df781a871d558acd95_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ccacb85ef3a0b5df781a871d558acd95_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x1804B0574
 * Callers:
 *     ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180064DD0 (--_GCRawTouchProcessor@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1804B0598 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ccacb85ef3a0b5df781a871d558acd95_>(
        __int64 a1,
        unsigned int a2,
        CRawTouchProcessor::DeviceInfo **a3)
{
  if ( *a3 )
    CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(*a3, a2);
  return 1LL;
}
