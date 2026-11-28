/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B3D30
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801B3A64 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$I_ea_1801B3A64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>::CanCastToHelper<0>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -1732662079
    && a2[1] == *(_DWORD *)&GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data2
    && a2[2] == *(_DWORD *)GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data4
    && a2[3] == *(_DWORD *)&GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data4[4]
    || (a1 += 8LL, *a2 == -486750271)
    && a2[1] == *(_DWORD *)&GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data2
    && a2[2] == *(_DWORD *)GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data4
    && a2[3] == *(_DWORD *)&GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == 927991189
    && a2[1] == *(_DWORD *)&GUID_37500595_dcf0_5d27_b8c4_cf388e374de8.Data2
    && a2[2] == *(_DWORD *)GUID_37500595_dcf0_5d27_b8c4_cf388e374de8.Data4
    && a2[3] == *(_DWORD *)&GUID_37500595_dcf0_5d27_b8c4_cf388e374de8.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
