/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804134EC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413F00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180413F00.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  void **v7; // r8
  __int64 v8; // r10
  unsigned int v9; // r11d
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const struct _GUID *v12; // r9
  int CanCastTo; // eax
  unsigned int v14; // r11d
  unsigned int v15; // ecx

  if ( InlineIsEqualGUID(a2, &GUID_0c733a30_2a1c_11ce_ade5_00aa0044773d) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_0000000c_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_ae9d26fb_2297_4a4a_9930_5e4d91f29882)
      || InlineIsEqualGUID(v10, &GUID_3bbe1335_5937_4ba2_b42e_93fc3d6227d9)
      || InlineIsEqualGUID(v11, &GUID_878f18a9_ec00_47d9_9c5f_6abf47f91650) )
    {
      *v7 = (void *)v8;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v12, v7);
      v15 = -2147467262;
      if ( CanCastTo >= 0 )
        return v14;
      return v15;
    }
    return v9;
  }
}
