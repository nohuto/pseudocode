/*
 * XREFs of ??$_Buynode@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x180045D1C
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180045E08 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateR.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAGPEAG@std@@V?$allocator@U?$pair@QEAGPEAG@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@XZ @ 0x18005F4B4 (-_Buynode0@-$_Tree_buy@U-$pair@QEAGPEAG@std@@V-$allocator@U-$pair@QEAGPEAG@std@@@2@@std@@QEAAPEA.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>::_Buynode<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<unsigned short * const,unsigned short *>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
      *(_OWORD *)(result + 32) = *a2;
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
