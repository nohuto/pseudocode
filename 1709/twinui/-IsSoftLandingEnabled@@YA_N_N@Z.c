/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990
 * Callers:
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1800E7950 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803F6490 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803F75E0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7A80 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1800ED074 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803F6D2C (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingEnabled(bool fForceRefresh)
{
  unsigned int v2; // edx
  char v3; // bl
  __int64 v4; // rcx
  CreativeFramework::Policy::StorePolicy v5; // edx
  CreativeFramework::Policy::ContentDeliveryPolicy v6; // ecx
  CreativeFramework::Policy::StorePolicy *v7; // r8
  bool IsPlacementPolicyAllowed; // al
  SoftLandingSetting v9; // eax

  v2 = tls_index;
  v3 = 1;
  v4 = 4LL;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(v6, v5, v7),
            `IsSoftLandingEnabled'::`2'::isSupported = 1,
            !IsPlacementPolicyAllowed) )
      {
        `IsSoftLandingEnabled'::`2'::isSupported = 0;
      }
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  v9 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (`IsSoftLandingEnabled'::`2'::isEnabled == Volume || fForceRefresh) )
  {
    if ( RegGetContentDeliveryManagerDWORDWithDefault((const wchar_t *)v4, v2) == 1 )
    {
      `IsSoftLandingEnabled'::`2'::isEnabled = Scroll;
      return v3;
    }
    v9 = Zoom;
    `IsSoftLandingEnabled'::`2'::isEnabled = Zoom;
  }
  if ( v9 != Scroll )
    return 0;
  return v3;
}
