/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIVirtualDesktopAccessibility@@UIVirtualDesktopAccessibilityInternal@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180020ED4
 * Callers:
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F18C (-VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificati.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopAccessibility@@UIVirtualDesktopAccessibilityInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020E30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V-$Virtual.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  int v4; // r11d
  int IsEqualGUID; // ecx
  _QWORD *v6; // r8
  __int64 v7; // r10
  int v8; // eax

  if ( riid->Data1 == -1720338659
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase> *)((char *)this + 8),
        riid->Data1 == 113904012)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_06ca098c_9621_4172_8a11_a49c3c499839.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_06ca098c_9621_4172_8a11_a49c3c499839.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_06ca098c_9621_4172_8a11_a49c3c499839.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    v4 = -2147467262;
    if ( riid->Data1 == -1796592748
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
    {
      *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>;
      v8 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_00000003_0000_0000_c000_000000000046);
      if ( IsEqualGUID )
        *v6 = v7;
      v8 = IsEqualGUID == 0 ? v4 : 0;
    }
    return v4 & (unsigned int)(v8 >> 31);
  }
}
