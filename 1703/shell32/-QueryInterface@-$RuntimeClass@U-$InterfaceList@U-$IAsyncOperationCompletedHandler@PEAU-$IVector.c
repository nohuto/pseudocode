/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E6F0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A470 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@_ea_18011A470.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  __int64 v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // r10
  const GUID *v8; // rcx
  int IsEqualGUID; // eax
  __int64 v10; // r10
  void (*v12)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v5 = v7;
    v12 = *(void (**)(void))(*(_QWORD *)v7 + 8LL);
    goto LABEL_13;
  }
  if ( *v6 == -1039594100
    && v6[1] == *(_DWORD *)&GUID_c2090d8c_37d8_5c47_9581_0f17b91a0cd3.Data2
    && v6[2] == *(_DWORD *)GUID_c2090d8c_37d8_5c47_9581_0f17b91a0cd3.Data4
    && v6[3] == *(_DWORD *)&GUID_c2090d8c_37d8_5c47_9581_0f17b91a0cd3.Data4[4]
    || InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *(_QWORD *)v5 = v7;
LABEL_12:
    v12 = *(void (**)(void))(**(_QWORD **)v5 + 8LL);
LABEL_13:
    v12();
    return v3;
  }
  IsEqualGUID = InlineIsEqualGUID(v8, &GUID_00000003_0000_0000_c000_000000000046);
  if ( IsEqualGUID )
    *(_QWORD *)v5 = v10;
  v3 = IsEqualGUID == 0 ? 0x80004002 : 0;
  if ( IsEqualGUID )
    goto LABEL_12;
  return v3;
}
