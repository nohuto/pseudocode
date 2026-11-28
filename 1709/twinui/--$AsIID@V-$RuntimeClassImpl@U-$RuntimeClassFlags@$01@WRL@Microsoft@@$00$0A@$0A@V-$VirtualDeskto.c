/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800210A8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800210A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> > *implements,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int IsEqualGUID; // eax
  const _GUID *v8; // rcx
  void **v9; // r8
  __int64 v10; // r9
  int v11; // r11d
  const _GUID *v12; // rcx
  const _GUID *v13; // r10
  int CanCastTo; // eax
  int v15; // ecx
  int v16; // ebx

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v4, &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68);
    v11 = -2147467262;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v8, &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf)
      || InlineIsEqualGUID(v12, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
    {
      *v9 = (void *)v10;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v13, v9);
      v15 = v11;
      if ( CanCastTo >= 0 )
        v15 = 0;
      v3 = v15;
    }
    v16 = v11 & (v3 >> 31);
    if ( v16 >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v16;
  }
}
