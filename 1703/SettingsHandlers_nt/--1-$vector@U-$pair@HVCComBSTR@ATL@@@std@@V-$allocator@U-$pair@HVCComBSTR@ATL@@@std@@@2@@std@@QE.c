/*
 * XREFs of ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x18007C8CC
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$1 @ 0x18007F775 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>(__int64 a1)
{
  BSTR *v1; // rdi
  BSTR *v3; // rsi

  v1 = *(BSTR **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(BSTR **)(a1 + 8);
    while ( v1 != v3 )
    {
      SysFreeString(v1[1]);
      v1 += 2;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
