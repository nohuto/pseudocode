/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048FD60
 * Callers:
 *     ?QueryInterface@CCachedFileUpdateManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8DF0 (-QueryInterface@CCachedFileUpdateManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8E00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdat.c)
 *     ?QueryInterface@CCachedFileUpdateManager@@WBDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8E10 (-QueryInterface@CCachedFileUpdateManager@@WBDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8E20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICa_ea_1801E8E20.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8E30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICa_ea_1801E8E30.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18048D9E8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@VCFilePic.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // r9
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5 + 16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 16) + 8LL))(v5 + 16);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
