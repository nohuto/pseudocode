/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@567@U?$IObservableVector@PEAUIInspectable@@@567@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800508D4
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800501FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>::CanCastToHelper<0>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -1288971100
    && a2[1] == *(_DWORD *)&GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a.Data2
    && a2[2] == *(_DWORD *)GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a.Data4
    && a2[3] == *(_DWORD *)&GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a.Data4[4]
    || (a1 += 8LL, *a2 == 153846939)
    && a2[1] == *(_DWORD *)&GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4.Data2
    && a2[2] == *(_DWORD *)GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4.Data4
    && a2[3] == *(_DWORD *)&GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == 2072102250
    && a2[1] == *(_DWORD *)&GUID_7b81c56a_0985_518d_baa9_0da9ae009f65.Data2
    && a2[2] == *(_DWORD *)GUID_7b81c56a_0985_518d_baa9_0da9ae009f65.Data4
    && a2[3] == *(_DWORD *)&GUID_7b81c56a_0985_518d_baa9_0da9ae009f65.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
