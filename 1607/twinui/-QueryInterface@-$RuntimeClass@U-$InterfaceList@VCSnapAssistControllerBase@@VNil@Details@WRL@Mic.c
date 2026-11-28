/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800692B0
 * Callers:
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180068D20 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180068D78 (-CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18014CC80 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB860 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@De_ea_1801EB860.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB870 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@De_ea_1801EB870.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB880 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@De_ea_1801EB880.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // rcx
  __int64 v10; // r9
  const GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33) )
  {
    *v7 = v8;
    v13 = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v6, &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36)
    || InlineIsEqualGUID(v9, &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d) )
  {
    *v7 = v10;
  }
  else
  {
    if ( !InlineIsEqualGUID(v11, &GUID_b07acdd8_280b_4fe2_b920_95f945832a24) )
    {
      v13 = -2147467262;
      goto LABEL_7;
    }
    *v7 = v12 + 8;
  }
  v13 = 0;
LABEL_7:
  if ( v13 >= 0 )
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v13;
}
