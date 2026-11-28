/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x1800C5B74
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800C5A84 (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B524 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800C5C04 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned int v4; // ebx
  GlobalRudeWindowNotifications *v5; // rax
  GlobalRudeWindowNotifications *v6; // rax
  __int64 v7; // r10
  GlobalRudeWindowNotifications *v9; // [rsp+60h] [rbp+18h] BYREF
  GlobalRudeWindowNotifications *v10; // [rsp+68h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v9 = 0LL;
  v5 = (GlobalRudeWindowNotifications *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v5);
    v9 = v6;
    *((_DWORD *)v6 + 24) = *a2;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    *a1 = v7;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((__int64 *)&v9);
  return v4;
}
