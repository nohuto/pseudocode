/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D18A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x1804B766C (--0DeviceHierarchy@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::CreateInstance(
        DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  DeviceHierarchy *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (DeviceHierarchy *)DirectUI::HAllocAndZero(0x1F0uLL);
  v8 = v7;
  if ( v7 )
  {
    DeviceHierarchy::DeviceHierarchy(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, pParent, pdwDeferCookie);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *ppElement = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
