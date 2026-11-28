/*
 * XREFs of ??$_Buynode@AEAEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAE$$QEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@@Z @ 0x1800615A4
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004B260 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18005F6C0 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<unsigned char &,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 *a3)
{
  _QWORD *v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // rcx

  v5 = std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode0(a1);
  *((_WORD *)v5 + 12) = 0;
  try
  {
    if ( v5 != (_QWORD *)-32LL )
    {
      *((_BYTE *)v5 + 32) = *a2;
      v6 = v5 + 5;
      v5[5] = 0LL;
      v5[6] = 0LL;
      if ( v5 + 5 != a3 )
      {
        v5[6] = a3[1];
        a3[1] = 0LL;
        v7 = *v6;
        *v6 = *a3;
        *a3 = v7;
      }
    }
  }
  catch ( ... )
  {
    operator delete(v5);
    throw;
  }
  return v5;
}
