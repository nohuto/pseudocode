/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057A80
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CB60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@V_ea_18012CB60.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const _GUID *v10; // rcx
  BOOL IsEqualGUID; // eax
  __int64 v12; // r9
  void (*v13)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v13 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v4, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a)
    || InlineIsEqualGUID(v7, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *(_QWORD *)v8 = v9;
LABEL_7:
    v13 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
LABEL_8:
    v13();
    return v3;
  }
  IsEqualGUID = InlineIsEqualGUID(v10, &GUID_00000003_0000_0000_c000_000000000046);
  if ( IsEqualGUID )
    *(_QWORD *)v8 = v12;
  v3 = !IsEqualGUID ? 0x80004002 : 0;
  if ( IsEqualGUID )
    goto LABEL_7;
  return v3;
}
