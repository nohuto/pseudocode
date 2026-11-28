/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E28B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E2B00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801E2B00.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x1801E27C0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>::CanCastToHelper<1>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  void **v6; // r8
  __int64 v7; // r11
  unsigned int v8; // r9d
  const GUID *v9; // rcx
  const struct _GUID *v10; // r10
  int CanCastTo; // eax
  unsigned int v12; // r9d
  unsigned int v13; // ecx

  if ( *(_DWORD *)a2 == -62389853
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa);
    v8 = 0;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v5, &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3)
      || InlineIsEqualGUID(v9, &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396) )
    {
      *v6 = (void *)v7;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v7 + 8), v10, v6);
      v13 = -2147467262;
      if ( CanCastTo >= 0 )
        return v12;
      return v13;
    }
    return v8;
  }
}
