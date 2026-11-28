/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037A1C4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A700 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18037A700.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::CanCastToHelper<1>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 v5; // rbx
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rbx
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  int v11; // r9d
  const GUID *v12; // r10
  int v13; // eax
  _QWORD *v14; // r8
  _QWORD *v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // r11

  if ( InlineIsEqualGUID(a2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
  {
    *v3 = v4;
    return 0LL;
  }
  v5 = v4 + 8;
  if ( InlineIsEqualGUID(v2, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
  {
    *v7 = v5;
    return 0LL;
  }
  v8 = v5 + 8;
  if ( InlineIsEqualGUID(v6, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
  {
    *v10 = v8;
LABEL_7:
    v13 = v11;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v9, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v14 = v8 + 8;
    goto LABEL_7;
  }
  v13 = -2147467262;
LABEL_11:
  if ( v13 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v12, &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3) )
    *v16 = v18 + 128;
  else
    return (unsigned int)-2147467262;
  return v17;
}
