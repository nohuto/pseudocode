/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x18007FFAC
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007F37C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x18007C5BC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007EDAC (-_Reserve@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(_QWORD *a1, _DWORD *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  _DWORD *v6; // rdi
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<std::pair<int,ATL::CComBSTR>>::_Reserve((__int64)a1);
    v8 = (_DWORD *)a1[1];
    if ( v8 )
    {
      *v8 = *a2;
      ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v8 + 2), (const struct ATL::CComBSTR *)(a2 + 2));
    }
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v4 == a1[2] )
      std::vector<std::pair<int,ATL::CComBSTR>>::_Reserve((__int64)a1);
    v6 = (_DWORD *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      *v7 = *v6;
      ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v7 + 2), (const struct ATL::CComBSTR *)(v6 + 2));
    }
  }
  a1[1] += 16LL;
}
