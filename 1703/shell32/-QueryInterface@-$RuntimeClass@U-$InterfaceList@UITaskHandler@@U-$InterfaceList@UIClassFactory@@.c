/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITaskHandler@@U?$InterfaceList@UIClassFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013890
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITaskHandler@@U?$InterfaceList@UIClassFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A450 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITaskHandler@@U-$InterfaceList@UIC_ea_18011A450.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskHandler,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return v3;
  }
  if ( InlineIsEqualGUID(v4, &GUID_839d7762_5121_4009_9234_4f0d19394f04) )
  {
    *v8 = v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_00000001_0000_0000_c000_000000000046) )
  {
    *v8 = v10 + 8;
    goto LABEL_8;
  }
  return (unsigned int)-2147467262;
}
