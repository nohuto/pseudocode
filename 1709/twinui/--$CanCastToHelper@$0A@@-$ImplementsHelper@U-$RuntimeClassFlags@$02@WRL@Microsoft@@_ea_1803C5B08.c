/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803C5B08
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C8AC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1803C8AC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  Microsoft::WRL::FtmBase **v5; // r8
  __int64 v6; // r9
  unsigned int v8; // r11d
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r9

  if ( InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = (Microsoft::WRL::FtmBase *)v6;
    return 0LL;
  }
  else
  {
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v6 + 8), riid, v5) < 0 )
    {
      if ( InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, &GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7)
        || InlineIsEqualGUID(v12, &GUID_35939dd5_7bbd_4146_ac82_e56302cddf9d) )
      {
        *v10 = v11;
      }
      else if ( InlineIsEqualGUID(v13, &GUID_5891e281_3409_45a3_8930_524ea49ed927) )
      {
        *v14 = v15 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
