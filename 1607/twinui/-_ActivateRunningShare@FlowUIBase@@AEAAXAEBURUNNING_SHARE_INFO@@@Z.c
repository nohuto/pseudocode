/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F23E4
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F10F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$QueueTask@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_a9157f888c62e5d9993322ebdc96129a_@@@Z @ 0x1804EEFD8 (--$QueueTask@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_ @ 0x1804EF3EC (_lambda_a9157f888c62e5d9993322ebdc96129a_--__lambda_a9157f888c62e5d9993322ebdc96129a_.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F2164 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x1804F2EEC (WPP_SF_s_ea_1804F2EEC.c)
 */

void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v5, v4);
  }
  v12 = 0LL;
  v6 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v12);
  if ( v7 < 0 )
    goto LABEL_18;
  if ( a2[1].Data1 == 2 )
  {
    pUnk = 0LL;
    v8 = v12;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&pUnk);
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v8 + 176LL))(v8, &pUnk) >= 0 )
      v7 = CoAllowSetForegroundWindow(pUnk, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&pUnk);
  }
  if ( v7 < 0 )
    goto LABEL_18;
  v9 = *((_QWORD *)this + 28);
  pUnk = 0LL;
  v7 = CMarshaledInterface::Marshal((__int64 *)&pUnk, (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, v9, 1);
  if ( v7 >= 0 )
  {
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v11, (const struct AgileGitPtr *)&pUnk);
    v10 = v12;
    v11[1] = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a9157f888c62e5d9993322ebdc96129a_>(v10, v11);
    lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_((__int64)v11);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)&pUnk);
  if ( v7 < 0 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, &WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids, v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
