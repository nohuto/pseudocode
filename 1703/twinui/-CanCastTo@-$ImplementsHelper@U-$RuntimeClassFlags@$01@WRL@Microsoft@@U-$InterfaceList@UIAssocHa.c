/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAssocHandler@@U?$InterfaceList@UIObjectWithAppUserModelID@@U?$InterfaceList@UIObjectWithShellItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802937E0
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x1802928A4 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@U?$InterfaceList@UIObjectWithAppUserModelID@@U?$InterfaceList@UIObjectWithShellItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802963A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@U-$InterfaceList@UI_ea_1802963A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::InterfaceList<IObjectWithAppUserModelID,Microsoft::WRL::Details::InterfaceList<IObjectWithShellItem,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::InterfaceList<IObjectWithAppUserModelID,Microsoft::WRL::Details::InterfaceList<IObjectWithShellItem,Microsoft::WRL::Details::Nil> > >,0,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_f04061ac_1659_4a3f_a954_775aa57fc083) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
