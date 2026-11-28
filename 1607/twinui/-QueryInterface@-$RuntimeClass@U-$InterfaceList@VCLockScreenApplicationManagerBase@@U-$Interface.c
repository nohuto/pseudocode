/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031370
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E45F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1801E45F0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4600 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1801E4600.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4610 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1801E4610.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  void **v7; // r8
  void *v8; // r10
  int CanCastTo; // ebx
  __int64 v11; // r9
  const GUID *v12; // r11
  __int64 v13; // r10

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d) )
  {
    *v7 = v8;
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_220c5c06_247b_4ca3_9409_7bcc7e994b30) )
    {
      *v7 = (void *)v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v12, v7);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_5;
    if ( InlineIsEqualGUID(v12, &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49) )
    {
      CanCastTo = 0;
      *v7 = (void *)(v13 + 48);
      goto LABEL_5;
    }
    CanCastTo = -2147467262;
  }
  if ( CanCastTo >= 0 )
LABEL_5:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)CanCastTo;
}
