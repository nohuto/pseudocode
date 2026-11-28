/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIEnterpriseIdChangeNotificationProvider@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIEnterpriseIdChangeNotificationProvider@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18017F14C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIEnterpriseIdChangeNotificationProvider@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F140 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_18017F140.c)
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017F27C (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  const GUID *v7; // rcx
  __int64 v8; // r11
  __int64 v9; // r11
  int v10; // ebx
  const GUID *v11; // rcx
  __int64 v12; // r10
  const GUID *v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r10

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v4 = v6;
    }
    else if ( InlineIsEqualGUID(v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v4 = v8;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v10 = -2147467262;
        goto LABEL_6;
      }
      *v4 = v9 + 8;
    }
    v10 = 0;
LABEL_6:
    if ( v10 >= 0 )
      goto LABEL_13;
    if ( InlineIsEqualGUID(v5, &GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33) )
    {
      *v4 = v12;
      v10 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v11, &GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f) )
    {
      *v4 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc) )
      {
        v10 = -2147467262;
        goto LABEL_11;
      }
      *v4 = v15 + 8;
    }
    v10 = 0;
LABEL_11:
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v10;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
