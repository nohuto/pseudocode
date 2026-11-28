/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1804B0598
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ccacb85ef3a0b5df781a871d558acd95_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ccacb85ef3a0b5df781a871d558acd95_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x1804B0574 (--$s_EnumAdaptor@V_lambda_ccacb85ef3a0b5df781a871d558acd95_@@@-$CSimpleHashTable@PEAXPEAUDeviceI.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1804B0B10 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = 0LL;
  operator delete(v2);
  operator delete(this);
  return this;
}
