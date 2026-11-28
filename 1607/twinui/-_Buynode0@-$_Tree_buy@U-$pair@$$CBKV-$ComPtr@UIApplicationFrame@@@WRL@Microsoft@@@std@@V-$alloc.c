/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x1800342BC
 * Callers:
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@1@@Z @ 0x180034320 (--$_Buynode@U-$pair@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$.c)
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@@Z @ 0x18003C27C (--$_Buynode@U-$pair@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@1@@Z @ 0x18005F940 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedAppli.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode0(
        _QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return v2;
}
