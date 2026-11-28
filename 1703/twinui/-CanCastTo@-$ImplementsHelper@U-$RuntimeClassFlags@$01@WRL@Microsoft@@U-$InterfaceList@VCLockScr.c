/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802E3EB8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3FB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1802E3FB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil> >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  Microsoft::WRL::FtmBase **v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  _QWORD *v11; // r8
  __int64 v12; // r11

  if ( InlineIsEqualGUID(riid, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d) )
  {
    *v6 = v7;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_220c5c06_247b_4ca3_9409_7bcc7e994b30) )
  {
    *v8 = (Microsoft::WRL::FtmBase *)v9;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), riid, v8);
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(riid, &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49) )
    {
      *v11 = v12 + 48;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
