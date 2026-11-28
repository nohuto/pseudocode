/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803750D8
 * Callers:
 *     ??$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375B34 (--$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ??$MakeAndInitialize@VCMakeAvailableOnlineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375BE4 (--$MakeAndInitialize@VCMakeAvailableOnlineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCPauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375C94 (--$MakeAndInitialize@VCPauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCUnpauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375DEC (--$MakeAndInitialize@VCUnpauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180377FB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180377FB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CSyncRootCommandStateBase,CWRLExecuteCommandBase>::CanCastToHelper<1>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  int v8; // r9d
  __int64 v9; // r11
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11

  if ( InlineIsEqualGUID(a2, &GUID_bddacb60_7657_47ae_8445_d23e1acf82ae) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54)
      || InlineIsEqualGUID(v6, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee)
      || InlineIsEqualGUID(v10, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      v8 = -2147467262;
    }
    return (v8 >> 31) & 0x80004002;
  }
}
