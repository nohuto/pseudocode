/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@2@PEAU32@0@Z @ 0x180264484
 * Callers:
 *     ??$_Buynode@U?$pair@PEBG_N@std@@@?$_List_buy@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEBG_N@1@@Z @ 0x180263E4C (--$_Buynode@U-$pair@PEBG_N@std@@@-$_List_buy@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N@std.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180264260 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned short const * const,bool>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
