/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QEAGPEAG@std@@V?$allocator@U?$pair@QEAGPEAG@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@XZ @ 0x18008EEDC
 * Callers:
 *     ??$_Buynode@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x1800824D4 (--$_Buynode@AEAU-$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair.c)
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x1800880C8 (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned short * const,unsigned short *>>::_Buynode0(_QWORD *a1)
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
