/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A5D54
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A55C0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -576637688
    && a2[1] == *(_DWORD *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932.Data2
    && a2[2] == *(_DWORD *)GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932.Data4
    && a2[3] == *(_DWORD *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932.Data4[4]
    || (a1 += 8LL, *a2 == 538967458)
    && a2[1] == *(_DWORD *)&GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe.Data2
    && a2[2] == *(_DWORD *)GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe.Data4
    && a2[3] == *(_DWORD *)&GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == -1331905591
    && a2[1] == *(_DWORD *)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8.Data2
    && a2[2] == *(_DWORD *)GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8.Data4
    && a2[3] == *(_DWORD *)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
