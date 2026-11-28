/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIVirtualDesktopThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18034582C
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180345608 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIVirtualDesktopThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180346600 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$Interf_ea_180346600.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnail,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r11
  _QWORD *v9; // r8
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v3 = v5;
LABEL_3:
    result = 0LL;
    goto LABEL_12;
  }
  if ( *(_DWORD *)v4 == 1193703573
    && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
    && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
    && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
  {
    *v3 = v5 + 16;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
  {
    *v7 = v8 + 8;
    goto LABEL_3;
  }
  result = 2147500034LL;
LABEL_12:
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID((const GUID *)v4, &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597) )
  {
    *v9 = v10 + 568;
    return 0LL;
  }
  return 2147500034LL;
}
