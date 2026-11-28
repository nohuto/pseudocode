/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180183BAC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183B00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_180183B00.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> > >,1,1> *this,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv,
        bool *a4)
{
  __int64 result; // rax
  _QWORD *v6; // r8
  _DWORD *v7; // r11

  result = Microsoft::WRL::FtmBase::CanCastTo(this, riid, ppv);
  if ( (int)result < 0 )
  {
    if ( *v7 == 56
      && v7[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v7[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v7[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v6 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> >,1,0>;
      return 0LL;
    }
    if ( *v7 == -581580019
      && v7[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
      && v7[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
      && v7[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
    {
      *v6 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>,1,0>;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
