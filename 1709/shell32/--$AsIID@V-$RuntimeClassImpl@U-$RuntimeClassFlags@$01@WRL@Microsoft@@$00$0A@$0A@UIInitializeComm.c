/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18037A9F0
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037AD70 (--$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037B2E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18037B2E0.c)
 *     ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180382BA4 (--$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180383124 (--$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int IsEqualGUID; // eax
  const GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // r11d
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  __int64 v16; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *v8 = v9;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v7, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54);
      v13 = -2147467262;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v11, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee)
        || InlineIsEqualGUID(v14, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
      {
        *v8 = v12;
      }
      else if ( InlineIsEqualGUID(v15, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        *v8 = v16 + 8;
      }
      else
      {
        v3 = v13;
      }
      v3 = v13 & (v3 >> 31);
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v3;
  }
  *v5 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
