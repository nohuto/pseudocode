/*
 * XREFs of ??$_Buynode@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@1@PEAU21@0AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x18010DE30
 * Callers:
 *     ?AddProvider@SelfDiagProfile@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010E0F4 (-AddProvider@SelfDiagProfile@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180100930 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Buynode<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4,
        __int64 a5)
{
  _QWORD *result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      *((_OWORD *)result + 1) = *a4;
      *((_BYTE *)result + 32) = *(_BYTE *)a5;
      *((_BYTE *)result + 33) = *(_BYTE *)(a5 + 1);
      *((_BYTE *)result + 34) = *(_BYTE *)(a5 + 2);
      result[5] = *(_QWORD *)(a5 + 8);
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
