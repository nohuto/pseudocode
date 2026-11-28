/*
 * XREFs of ??$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18003D08C
 * Callers:
 *     ??$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CB90 (--$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@.c)
 * Callees:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180015A08 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CBandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 *a6,
        unsigned int *a7)
{
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD v14[3]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v16[5]; // [rsp+88h] [rbp-40h] BYREF
  void *v17; // [rsp+D0h] [rbp+8h]

  v17 = operator new(0xF8uLL);
  v14[0] = *a5;
  v14[1] = a5[1];
  v14[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v11 = std::wstring::wstring(v15, a3);
  v12 = std::wstring::wstring(v16, a2);
  *a1 = Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor(
          (__int64)v17,
          (__int64)v12,
          (__int64)v11,
          *a4,
          v14,
          *a6,
          *a7);
  return a1;
}
