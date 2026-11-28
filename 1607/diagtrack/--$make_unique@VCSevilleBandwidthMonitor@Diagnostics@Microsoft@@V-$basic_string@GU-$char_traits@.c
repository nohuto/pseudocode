/*
 * XREFs of ??$make_unique@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18003D184
 * Callers:
 *     ??$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CF00 (--$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagn.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18003DA00 (--0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSevilleBandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  unsigned int v11; // esi
  unsigned int v12; // eax
  _QWORD v14[3]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v16[5]; // [rsp+88h] [rbp-40h] BYREF

  v11 = (unsigned int)operator new(0x150uLL);
  v14[0] = *a5;
  v14[1] = a5[1];
  v14[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  LODWORD(a3) = (unsigned int)std::wstring::wstring(v15, a3);
  v12 = (unsigned int)std::wstring::wstring(v16, a2);
  *a1 = Microsoft::Diagnostics::CSevilleBandwidthMonitor::CSevilleBandwidthMonitor(
          v11,
          v12,
          (_DWORD)a3,
          *a4,
          (__int64)v14,
          *a6,
          *a7);
  return a1;
}
