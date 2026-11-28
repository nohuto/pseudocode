/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5AA0
 * Callers:
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D5780 (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D57D0 (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801330A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@V_ea_1801330A0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801330B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@V_ea_1801330B0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801330C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@V_ea_1801330C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const _GUID *v9; // rcx
  __int64 v10; // r9
  const _GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9) )
  {
    *v7 = v8;
    v13 = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v6, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7)
    || InlineIsEqualGUID(v9, &GUID_b6197d31_183c_4b40_942b_308a66f93fde) )
  {
    *v7 = v10;
  }
  else
  {
    if ( !InlineIsEqualGUID(v11, &GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e) )
    {
      v13 = -2147467262;
      goto LABEL_7;
    }
    *v7 = v12 + 8;
  }
  v13 = 0;
LABEL_7:
  if ( v13 >= 0 )
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v13;
}
