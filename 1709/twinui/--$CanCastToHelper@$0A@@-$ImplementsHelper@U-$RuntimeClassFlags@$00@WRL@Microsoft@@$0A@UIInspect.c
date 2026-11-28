/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015C208
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C0C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_18015C0C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  Microsoft::WRL::FtmBase **v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // r11
  unsigned int v7; // ebx
  __int64 v9; // rdi
  _QWORD *v10; // r8
  _DWORD *v11; // r11

  v7 = 0;
  if ( InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = (Microsoft::WRL::FtmBase *)v5;
    return 0LL;
  }
  else
  {
    v9 = v5 + 8;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 8), v6, v4) < 0 )
    {
      if ( *v11 == 56
        && v11[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
        && v11[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
        && v11[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
      {
        *v10 = v9 + 40;
      }
      else if ( *v11 == -581580019
             && v11[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
             && v11[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
             && v11[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
      {
        *v10 = v9 + 48;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v7;
  }
}
